# xxhash

Xo 0.58 port of [`cespare/xxhash`](https://github.com/cespare/xxhash).

> Experimental v0.1 Xo 0.58 port of `cespare/xxhash` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/cespare/xxhash
- **Upstream Commit:** `ab37246c889f9db16b606fda1c232d659df9271d` (`2024-07-03`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/xxhash` (`xxhash/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/xxhash v0.1.0
```

## Implemented APIs

- Streaming XXH64 `Digest` (`new`, `new_with_seed`, `reset`, `reset_with_seed`, `size`, `block_size`, `write`, `write_str`, `sum64`, `sum`, `marshal_binary`, `unmarshal_binary`, `UnmarshalErr`)
- One-shot XXH64 hashing (`sum64`, `sum64_str`, `sum64_with_seed`)

## Verification

```sh
xo test .
```

Verified: **8 passed, 0 failed, 0 skipped**.
