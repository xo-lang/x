#!/bin/sh
# check.sh [XO_BIN]: verifies formatting, strict typechecking, advisory vet,
# and uncached tests across every package in xo-lang/x.
set -eu

XO=${1:-xo}
ROOT=$(cd "$(dirname "$0")/.." && pwd)

if [ ! -x "$XO" ] && ! command -v "$XO" >/dev/null 2>&1; then
  echo "check.sh: xo compiler not found: $XO" >&2
  exit 2
fi

pass=0
fail=0
total_files=0
total_lines=0
total_tests=0

tmp=$(mktemp -d)
trap 'rm -rf "${tmp:?}"' EXIT

for modfile in "$ROOT"/*/xo.mod; do
  [ -f "$modfile" ] || continue
  mod=$(dirname "$modfile")
  name=$(basename "$mod")

  fmt_log="$tmp/$name.fmt.log"
  chk_log="$tmp/$name.chk.log"
  vet_log="$tmp/$name.vet.log"
  tst_log="$tmp/$name.tst.log"

  ok=1
  if ! (cd "$mod" && "$XO" fmt --check ./... >"$fmt_log" 2>&1); then
    ok=0
    echo "FAIL  $name (fmt)"
    cat "$fmt_log"
  fi

  if [ "$ok" -eq 1 ]; then
    if ! (cd "$mod" && XO_WARNINGS=all "$XO" check ./... >"$chk_log" 2>&1); then
      ok=0
      echo "FAIL  $name (check)"
      cat "$chk_log"
    elif ! grep -qE '0 error\(s\), 0 warning\(s\)' "$chk_log"; then
      ok=0
      echo "FAIL  $name (check warnings)"
      cat "$chk_log"
    fi
  fi

  if [ "$ok" -eq 1 ]; then
    if ! (cd "$mod" && "$XO" vet ./... >"$vet_log" 2>&1); then
      ok=0
      echo "FAIL  $name (vet)"
      cat "$vet_log"
    fi
  fi

  if [ "$ok" -eq 1 ]; then
    if ! (cd "$mod" && XO_TEST_CACHE=off "$XO" test --count=1 ./... >"$tst_log" 2>&1); then
      ok=0
      echo "FAIL  $name (test)"
      cat "$tst_log"
    elif ! grep -q '0 failed, 0 skipped' "$tst_log"; then
      ok=0
      echo "FAIL  $name (test summary)"
      cat "$tst_log"
    fi
  fi

  if [ "$ok" -eq 1 ]; then
    files=$(find "$mod" -type f -name '*.xo' | wc -l | tr -d ' ')
    lines=$(find "$mod" -type f -name '*.xo' -exec cat {} + | wc -l | tr -d ' ')
    tests=$(awk '/^ok: / {print $2}' "$tst_log" | tail -n 1)
    tests=${tests:-0}
    printf "PASS  %-14s | %2d files | %5d lines | %2d tests\n" "$name" "$files" "$lines" "$tests"
    pass=$((pass + 1))
    total_files=$((total_files + files))
    total_lines=$((total_lines + lines))
    total_tests=$((total_tests + tests))
  else
    fail=$((fail + 1))
  fi
done

echo "---------------------------------------------------------------------"
printf "TOTAL: %d PASS, %d FAIL | %d files | %d lines | %d tests\n" "$pass" "$fail" "$total_files" "$total_lines" "$total_tests"
[ "$fail" -eq 0 ]
