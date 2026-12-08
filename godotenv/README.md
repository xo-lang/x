# godotenv

Xo 0.58 port of [`joho/godotenv`](https://github.com/joho/godotenv).

> Experimental v0.1 Xo 0.58 port of `joho/godotenv` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/joho/godotenv
- **Upstream Tag:** `v1.6.0-pre.4`
- **Upstream Commit:** `97a2850142438b3c357c1d3439e325181afdcc1d` (`2026-05-25`)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/godotenv` (`godotenv/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/godotenv v0.1.0
```

## Implemented APIs

- `.env` parsing & variable expansion (`parse_bytes`, `parse_bytes_with`, `parse_bytes_env`, `unmarshal`)
- File loading & store abstraction (`read`, `read_with`, `read_env`, `load`, `overload`, `exec`, `EnvLookup`, `EnvStore`, `MemEnvStore`, `EmptyEnv`)
- Serialization & writing (`write`, `marshal`, `escape`, `DotenvErr`)

## Verification

```sh
xo test .
```

Verified: **34 passed, 0 failed, 0 skipped**.
