# pprof

Opt-in `/debug/pprof/` HTTP profiling and runtime inspection handlers for `std/http` servers, bringing Go's `net/http/pprof` ergonomics to Xo on top of `std/debug` and `std/trace`.

## Usage

```xo
use github.com/xo-lang/x/pprof
use std/http
use std/trace

fn main(os: Os) uses (clock, net.listen) {
  let ring = trace.ring(cap: 256)
  var mux = http.router()

  // Mount /debug/pprof/ (restricted to loopback Host headers)
  pprof.register(mux, os.clock, opts: pprof.Options{
    auth: pprof.loopback_only,
    args: os.args,
    trace_ring: Some(ring),
  })

  // Or obtain the standalone router directly:
  // let h = pprof.handler(os.clock)
}
```

## Endpoints

| Path | Description |
| --- | --- |
| `GET /debug/pprof/` | HTML index with live task, worker, heap, and trace counts |
| `GET /debug/pprof/cmdline` | NUL-separated process command line (`Options.args`) |
| `GET /debug/pprof/heap` | Binary heap profile via `std/debug` (`?debug=1` for text summary, `?start=1` to enable heap sampling) |
| `GET /debug/pprof/tasks` | Live task, worker, timer, FD, and scheduler counters |
| `GET /debug/pprof/goroutine` | Alias of `/tasks` for Go `pprof` familiarity |
| `GET /debug/pprof/sched` | Scheduler counters via `std/debug` (`?on=1` to enable) |
| `GET /debug/pprof/profile` | CPU profile via `std/debug` (`?seconds=N&hz=H`, `application/x-xo-profile`; inspect with `xo prof URL`) |
| `GET /debug/pprof/trace` | Recent spans from `Options.trace_ring` as JSON (`?debug=1` for text summary) |
