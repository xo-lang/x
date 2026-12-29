# sys/darwin

Typed Darwin `libSystem.B.dylib` bindings for process, `sysctl`, `ioctl`/`fcntl`, and Mach basics (ADR 0840 Phase 3 / ADR 0842), generated and verified with `xo bind --emit` / `xo bind --check`.

## Features

- **Zero-SDK cross-compilation**: builds cleanly from macOS, Linux, and Windows to `darwin/arm64` and `darwin/amd64` without an Apple SDK.
- **Cross-platform safe**: on non-Darwin targets (Linux, Windows, FreeBSD, WebAssembly), every `libSystem.B.dylib` call returns `Err(CErr{code: ENOSYS, ...})`.
- **Effect-tracked and vouched**: every foreign call carries `uses ffi` and returns `! CErr`.
- **Drift-checked**: `libsystem_gen.xo` is generated from `include/darwin_subset.h` and verified in CI with `xo bind --check`.

## Usage

Add the dependency and explicit `vouch` in your `xo.mod`:

```text
require github.com/xo-lang/x/sys/darwin v0.1.0
vouch github.com/xo-lang/x/sys/darwin v0.1.0 extern "darwin:libSystem.B.dylib"
```

Then call the typed wrappers:

```xo
use github.com/xo-lang/x/sys/darwin

fn main(os: Os) uses (ffi, stdio) {
  match darwin.current_pid() {
    Ok(pid) => os.stdio.println("Darwin PID: ${pid}")
    Err(e) => os.stdio.println("Unavailable: ${e}")
  }
}
```

## Regenerating and Verifying Bindings

```sh
xo bind --check sys/darwin/libsystem_gen.xo
```
