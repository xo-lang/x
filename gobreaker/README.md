# gobreaker

Xo 0.58 port of [`sony/gobreaker`](https://github.com/sony/gobreaker).

> Experimental v0.1 Xo 0.58 port of `sony/gobreaker` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/sony/gobreaker
- **Upstream Commit:** `fed8e9eb35f9cd3e5c2a67842c924346c3e1fbdd` (`2026-02-07`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/gobreaker` (`gobreaker/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/gobreaker v0.1.0
```

## Implemented APIs

- `CircuitBreaker[T]` (`new_circuit_breaker`, `name`, `state`, `counts`, `execute`)
- `TwoStepCircuitBreaker` (`new_two_step_circuit_breaker`, `allow`, `done`)
- `State` (`Closed`, `HalfOpen`, `Open`), `Counts`, `Settings` (`ready_to_trip`, `on_state_change`, `is_successful`, `interval`, `timeout`, `max_requests`)
- `Mutex`-synchronized state transitions with injectable `Clock` and `BreakerErr[E]` / `AllowErr` error handling

## Verification

```sh
xo test .
```

Verified: **21 passed, 0 failed, 0 skipped**.
