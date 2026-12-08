# chi

Xo 0.58 port of [`go-chi/chi`](https://github.com/go-chi/chi).

> Experimental v0.1 Xo 0.58 port of `go-chi/chi` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/go-chi/chi
- **Upstream Commit:** `7a71d40988a63728d8a700c0667325ed29fd3933` (`2026-12-07`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/chi` (`chi/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/chi v0.1.0
```

Subpackages: `github.com/xo-lang/x/chi`, `github.com/xo-lang/x/chi/middleware`, `github.com/xo-lang/x/chi/routectx`.

## Implemented APIs

- `Mux` and `Router` (`new_router`, `new_mux`, `use_mw`, `use_mws`, `serve_http`, `to_http_router` integration with `std/http`)
- Radix-tree routing with typed path parameters & wildcards (`url_param`, `path_value`, `request_pattern`, `replace_wildcards`)
- Middleware chaining (`chain`, `Middlewares`, `compose_chain`) and `RouteContext`
- Built-in middlewares in `chi/middleware`: `basic_auth`, `clean_path`, `compress`, `content_type`, `get_head`, `heartbeat`, `logger`, `nocache`, `realip`, `recoverer`, `request_id`, `request_size`, `route_headers`, `strip`, `sunset`, `suppress_notfound`, `throttle`, `url_format`, `value`

## Verification

```sh
xo test ./...
```

Verified: **45 passed, 0 failed, 0 skipped** across 3 packages.
