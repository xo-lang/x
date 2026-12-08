# msgpack

Xo 0.58 port of [`vmihailenco/msgpack`](https://github.com/vmihailenco/msgpack).

> Experimental v0.1 Xo 0.58 port of `vmihailenco/msgpack` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/vmihailenco/msgpack
- **Upstream Tag:** `v5.4.1`
- **Upstream Commit:** `19c91dfdfa062658c39d9321be26163fc5833bd1` (`2023-10-26`)
- **License:** BSD-2-Clause ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/msgpack` (`msgpack/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/msgpack v0.1.0
```

## Implemented APIs

- Wire format constants & helpers (`codes.xo`: `is_fixed_num`, `is_fixed_map`, `is_fixed_array`, `is_fixed_str`, `is_str`, `is_bin`, `is_array`, `is_map`, `is_ext`)
- `Encoder` (`encode.xo`: compact ints/floats, map key sorting, nil/bool/int/float/str/bytes/array/map/ext encoding)
- `Decoder` (`decode.xo`: depth limit, UTF-8 strictness, alloc limit, streaming `ByteBuffer` support, path query engine)
- Dynamic value model & error types (`value.xo`)

## Verification

```sh
xo test .
```

Verified: **15 passed, 0 failed, 0 skipped**.
