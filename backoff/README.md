# backoff

Xo 0.58 port of [`cenkalti/backoff`](https://github.com/cenkalti/backoff).

> Experimental v0.1 Xo 0.58 port of `cenkalti/backoff` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/cenkalti/backoff
- **Upstream Commit:** `ce2ae81589e4316be0722e20928b2f9a6d28335a` (`2026-11-07`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/backoff` (`backoff/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/backoff v0.1.0
```

## Implemented APIs

- `BackOff[fx]` interface (`next_back_off`, `reset`)
- `ZeroBackOff`, `StopBackOff`, `ConstantBackOff`, `ExponentialBackOff` (jitter/randomization factor, multiplier, max interval, max elapsed time, injectable `Clock` & `Rand`)
- `BackOffMaxRetries` / `with_max_retries`
- `PermanentError` / `permanent`, `RetryAfterError` / `retry_after` / `retry_after_seconds`, `RetryError[E]`
- `RetryOptions`, `retry`, `retry_with`, `retry_notify`, `retry_with_data`, `retry_notify_with_data`
- `Ticker` / `PullTicker` (`new_ticker`, `new_pull_ticker`)

## Verification

```sh
xo test .
```

Verified: **37 passed, 0 failed, 0 skipped**.
