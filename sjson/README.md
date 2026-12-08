# sjson

Xo 0.58 port of [`tidwall/sjson`](https://github.com/tidwall/sjson).

> Experimental v0.1 Xo 0.58 port of `tidwall/sjson` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/tidwall/sjson
- **Upstream Commit:** `e1cbcd78f78d39a9cd6e21f553b6bf64ffb1f51f` (`2026-12-06`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/sjson` (`sjson/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/sjson v0.1.0
```

## Implemented APIs

- Path mutation (`sjson.xo`): `set`, `set_options`, `set_bytes`, `set_bytes_options`, `set_raw`, `set_raw_options`, `set_raw_bytes`, `set_raw_bytes_options`, `delete`, `delete_options`, `delete_bytes`, `delete_bytes_options`
- Typed & generic helpers: `JsonVal`, `set_str`, `set_int`, `set_float`, `set_bool`, `set_null`, `set_json[T: Json]`, `set_json_bytes[T: Json]`
- Path engine (`path.xo`): nested object/array creation, array index & `-1` append, escaped keys (`\.`, `\\`), `:0` numeric string keys, optimistic & in-place options, formatting & key-order preservation

## Verification

```sh
xo test .
```

Verified: **8 passed, 0 failed, 0 skipped**.
