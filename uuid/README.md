# uuid

Xo 0.58 port of [`google/uuid`](https://github.com/google/uuid).

> Experimental v0.1 Xo 0.58 port of `google/uuid` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/google/uuid
- **Upstream Commit:** `2d3c2a9cc518326daf99a383f07c4d3c44317e4d` (`2024-11-14`, untagged)
- **License:** BSD-3-Clause ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/uuid` (`uuid/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/uuid v0.1.0
```

## Implemented APIs

- RFC 4122 & RFC 9562 16-byte `Uuid` (`uuid.xo`): `parse` (canonical, URN, braced, 32-hex, Microsoft formats), `parse_bytes`, `must_parse`, `validate`, `from_bytes`, `compare`, binary/text/JSON codecs, `NIL` & `MAX`
- Versions 1, 2 (DCE Security), 3 (MD5), 4 (random), 5 (SHA-1), 6 (reordered Gregorian time), and 7 (Unix ms + monotonic/sub-ms) (`time.xo`, `hash.xo`, `dce.xo`)
- Standard namespaces (`NAMESPACE_DNS`, `NAMESPACE_URL`, `NAMESPACE_OID`, `NAMESPACE_X500`) and `NullUuid` (`null.xo`)

## Verification

```sh
xo test .
```

Verified: **16 passed, 0 failed, 0 skipped** (plus 1 contract fuzz check).
