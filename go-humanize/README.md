# go-humanize

Xo 0.58 port of [`dustin/go-humanize`](https://github.com/dustin/go-humanize).

> Experimental v0.1 Xo 0.58 port of `dustin/go-humanize` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/dustin/go-humanize
- **Upstream Commit:** `056ccdca489f68635174fd0a66e9a986eda74354` (`2026-11-30`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/go-humanize` (`go-humanize/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/go-humanize v0.1.0
```

Subpackages: `github.com/xo-lang/x/go-humanize`, `github.com/xo-lang/x/go-humanize/english`.

## Implemented APIs

- Byte size formatting & parsing: `bytes`, `bytes_n`, `ibytes`, `ibytes_n`, `parse_bytes`, `big_bytes`, `big_ibytes`, `parse_big_bytes` (`std/big`)
- Numbers & ordinals: `comma`, `commaf`, `commaf_with_digits`, `big_comma`, `big_commaf`, `parse_comma`, `parse_commaf`, `ordinal`, `ftoa`, `ftoa_with_digits`, `format_float`, `format_integer`
- SI units & relative time: `si`, `si_with_digits`, `compute_si`, `parse_si`, relative timestamps (`times.xo`)
- English formatting helpers (`go-humanize/english`): `plural`, `plural_word`, `word_series`, `oxford_word_series`

## Verification

```sh
xo test ./...
```

Verified: **52 passed, 0 failed, 0 skipped** (plus 1 contract fuzz check) across 2 packages.
