# xsync

Xo 0.58 port of [`golang/sync`](https://github.com/golang/sync).

> Experimental v0.1 Xo 0.58 port of `golang/sync` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/golang/sync
- **Upstream Tag:** `v0.25.0`
- **Upstream Commit:** `1f920df1e8fcf601d1aaf0f2ea500e1d2ccce105` (`2026-10-15`)
- **License:** BSD-3-Clause ([LICENSE](LICENSE), [PATENTS](PATENTS))
- **Xo Module:** `github.com/xo-lang/x/xsync` (`xsync/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/xsync v0.1.0
```

## Implemented APIs

- `errgroup` (`errgroup.xo`): `Group[E]`, `new_group`, `with_context`, `with_cancel`, `run`, `set_limit`, `go`, `try_go`, `wait`, `cancel`, `token`
- `semaphore` (`semaphore.xo`): `Weighted` (`new_weighted`, `try_acquire`, `acquire`, `acquire_or_cancel`, `acquire_timeout`, `release`)
- `singleflight` (`singleflight.xo`): `Singleflight[K, V, E]` (`new_singleflight`, `do_call`, `do_chan`, `forget`)
- `syncmap` (`syncmap.xo`): `SyncMap[K, V]` (`load`, `store`, `load_or_store`, `load_and_delete`, `delete`, `swap`, `compare_and_swap`, `compare_and_delete`, `range`, `clear`, `len`)
- Cancellation & shared error types (`errors.xo`: `CancelToken`, `SyncErr`)

## Verification

```sh
xo test .
```

Verified: **33 passed, 0 failed, 0 skipped**.
