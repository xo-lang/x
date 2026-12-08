# go-diff

Xo 0.58 port of [`sergi/go-diff`](https://github.com/sergi/go-diff).

> Experimental v0.1 Xo 0.58 port of `sergi/go-diff` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/sergi/go-diff
- **Upstream Tag:** `v1.4.5`
- **Upstream Commit:** `306992119c5223dc4a975716f81e085fae85e4ee` (`2026-11-17`)
- **License:** MIT ([LICENSE](LICENSE)) & Apache-2.0 ([APACHE-LICENSE-2.0](APACHE-LICENSE-2.0) for upstream Google diff-match-patch)
- **Xo Module:** `github.com/xo-lang/x/go-diff` (`go-diff/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/go-diff v0.1.0
```

## Implemented APIs

- `DiffMatchPatch` (`new`, `Operation`, `Diff`, `DiffErr`)
- Myers O(ND) diff & bisect (`diff_main`, `diff_main_clock`, `diff_main_runes`, `diff_bisect`, `diff_bisect_clock`), line/char compression (`diff_lines_to_chars`, `diff_lines_to_runes`, `diff_chars_to_lines`)
- Prefix/suffix/overlap/half-match, semantic/efficiency/merge cleanups, Levenshtein distance, pretty HTML, delta encode/decode
- Bitap fuzzy matching (`match_main`, `match_bitap`, `match_alphabet`)
- Patch creation, serialization, and application (`patch_make`, `patch_apply`, `patch_to_text`, `patch_from_text`, UTF-8 rune-safe indexing)

## Verification

```sh
xo test .
```

Verified: **48 passed, 0 failed, 0 skipped**.
