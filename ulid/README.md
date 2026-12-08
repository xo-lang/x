# ulid

Xo 0.58 port of [`oklog/ulid`](https://github.com/oklog/ulid).

> Experimental v0.1 Xo 0.58 port of `oklog/ulid` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/oklog/ulid
- **Upstream Tag:** `v2.1.2`
- **Upstream Commit:** `75921a7395850ea47ed4dfd832184a5a294c8fde` (`2026-07-23`)
- **License:** Apache-2.0 ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/ulid` (`ulid/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/ulid v0.1.0
```

## Implemented APIs

- `Ulid` 128-bit sortable identifier (`ulid.xo`): Crockford Base32 26-char encoding/decoding (`parse`, `parse_strict`, `from_time`, `from_entropy`, `new`, `make`, `time_ms`, `entropy`, `set_time`, `set_entropy`, binary/text/JSON codecs)
- Monotonic generators (`monotonic.xo`): `Monotonic[fx]` and thread-safe `LockedMonotonic[fx]` with 80-bit entropy increment, overflow detection, and injectable `Rand[fx]` / `Clock[cfx]`

## Verification

```sh
xo test .
```

Verified: **23 passed, 0 failed, 0 skipped**.
