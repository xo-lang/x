#!/usr/bin/env bash
set -euo pipefail

XO="${XO:-xo}"
ROOT="$(cd "$(dirname "$0")/.." && pwd)"

echo "xo version: $("$XO" version)"

for mod in "$ROOT"/sys/*/xo.mod; do
  [ -f "$mod" ] || continue
  dir="$(dirname "$mod")"
  rel="${dir#"$ROOT/"}"
  echo "=== $rel ==="
  (cd "$dir" && "$XO" test ./...)
  while IFS= read -r -d '' f; do
    if head -n 5 "$f" | grep -q '^// xo-bind-emit:'; then
      echo "  xo bind --check ${f#"$ROOT/"}"
      (cd "$dir" && "$XO" bind --check "$f")
    fi
  done < <(find "$dir" -maxdepth 2 -name '*_gen.xo' -print0)
done

echo "all checks passed"
