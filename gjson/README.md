# gjson

Xo 0.58 port of [`tidwall/gjson`](https://github.com/tidwall/gjson).

> Experimental v0.1 Xo 0.58 port of `tidwall/gjson` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/tidwall/gjson
- **Upstream Tag:** `v1.21.3`
- **Upstream Commit:** `9197810b54469e8c73b8547de465e961f554c3d1` (`2026-12-06`)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/gjson` (`gjson/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/gjson v0.1.0
```

## Implemented APIs

- Path queries: `get`, `get_bytes`, `get_many`, `get_many_bytes`, `(r: Res).get`, `escape`
- Parsing, iteration & paths: `parse`, `parse_bytes`, `for_each`, `for_each_line`, `array`, `map`, `value`, `paths`, `path`
- Wildcards, modifiers & formatting: `match_pattern`, `match_limit`, `Modifiers`, `pretty`, `pretty_options`, `ugly`, `json_string`, validation (`valid.xo`)

## Verification

```sh
xo test .
```

Verified: **61 passed, 0 failed, 0 skipped**.
