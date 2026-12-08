# cors

Xo 0.58 port of [`rs/cors`](https://github.com/rs/cors).

> Experimental v0.1 Xo 0.58 port of `rs/cors` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/rs/cors
- **Upstream Commit:** `ae205904e3ce1c8fc79300faf9c92b85c84fedbf` (`2026-11-19`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/cors` (`cors/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/cors v0.1.0
```

## Implemented APIs

- `Cors`, `Options`, `Logger`, `CorsErr` (`new`, `default`, `allow_all`)
- `std/http` middleware & handler (`middleware`, `handler`, `serve_cors`, `handler_func`)
- Preflight & actual request validation (`is_preflight_request`, `validate_preflight`, `handle_preflight`, `handle_actual_request`, `origin_allowed`, `is_origin_allowed`, `is_method_allowed`, `are_headers_allowed`)
- Wildcard origin matching (`wildcard.xo`) and `SortedSet`

## Verification

```sh
xo test .
```

Verified: **21 passed, 0 failed, 0 skipped**.
