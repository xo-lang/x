# httprouter

Xo 0.58 port of [`julienschmidt/httprouter`](https://github.com/julienschmidt/httprouter).

> Experimental v0.1 Xo 0.58 port of `julienschmidt/httprouter` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/julienschmidt/httprouter
- **Upstream Commit:** `484018016424d215c0b87c42f4c9b57d980fbd00` (`2024-01-30`, untagged)
- **License:** BSD-3-Clause ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/httprouter` (`httprouter/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/httprouter v0.1.0
```

## Implemented APIs

- Compressed radix `Tree[H]` (`tree.xo`: `NodeType` `Static`/`Root`/`Param`/`CatchAll`, `:param` and `*filepath` matching, route conflict detection, TSR signaling, `find_case_insensitive_path`)
- Effect-polymorphic `Router[fx]` (`router.xo`: `new`, `get`, `head`, `options`, `post`, `put`, `patch`, `delete`, `handle`, `try_handle`, `handler`, `serve_files`, `lookup`, `allowed`, `serve_http`, `to_http_router` integration with `std/http`)
- Trailing-slash redirects (`301`/`308`), fixed-path redirects, automatic `OPTIONS` + `Allow`, `405`, `404`, `panic_handler`, and `Params` (`PARAMS_KEY`, `params_from_request`)
- `clean_path` (`path.xo`)

## Verification

```sh
xo test .
```

Verified: **29 passed, 0 failed, 0 skipped**.
