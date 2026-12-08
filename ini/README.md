# ini

Xo 0.58 port of [`go-ini/ini`](https://github.com/go-ini/ini).

> Experimental v0.1 Xo 0.58 port of `go-ini/ini` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/go-ini/ini
- **Upstream Tag:** `v2.0.0-beta.7`
- **Upstream Commit:** `68bedac52d2fd038c76288b187d98cdc0e98f254` (`2026-11-18`)
- **License:** Apache-2.0 ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/ini` (`ini/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/ini v0.1.0
```

## Implemented APIs

- `File`, `Section`, and `Key` AST (`empty`, `load_str`, `load_bytes`, `load_file`, `load_sources_pure`, `load_sources`, `reload`, `save_to`, `write_to_str`, `write_to_bytes`)
- `DEFAULT` section, `[parent.child]` section inheritance, Git-style subsections, raw sections, `#`/`;` comments
- Recursive `%(var)s` expansion, quoted & triple-quoted multiline values, shadow keys, auto-increment `#N` keys
- Typed & validated getters (`string`, `bool`, `int`, `int64`, `uint`, `uint64`, `float64`, `duration`, `time`, `time_format`, `must_*`, `in_*`, `range_*`, typed list parsers)
- Configurable `LoadOptions` & `WriteOptions`

## Verification

```sh
xo test .
```

Verified: **16 passed, 0 failed, 0 skipped**.
