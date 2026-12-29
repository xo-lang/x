# sys/linux

Typed Linux `libc.so.6` bindings for process, `prctl`, `ioctl`/`fcntl`, and `epoll` basics (ADR 0840 Phase 3 / ADR 0842), generated and verified with `xo bind --emit` / `xo bind --check`.

## Features

- **Zero-SDK cross-compilation**: builds dynamically linked Linux ELF binaries (`linux/arm64`, `linux/amd64`) directly from macOS, Linux, or Windows via Xo's own linker with zero Linux sysroot or C compiler required.
- **Cross-platform safe**: on non-Linux targets (macOS, Windows, FreeBSD, WebAssembly), every `libc.so.6` call returns `Err(CErr{code: ENOSYS, ...})`.
- **Effect-tracked and vouched**: every foreign call carries `uses ffi` and returns `! CErr`.
- **Drift-checked**: `libc_gen.xo` is generated from `include/linux_subset.h` and verified in CI with `xo bind --check`.

## Usage

Add the dependency and explicit `vouch` in your `xo.mod`:

```text
require github.com/xo-lang/x/sys/linux v0.1.0
vouch github.com/xo-lang/x/sys/linux v0.1.0 extern "linux:libc.so.6"
```

Then call the typed wrappers:

```xo
use github.com/xo-lang/x/sys/linux

fn main(os: Os) uses (ffi, stdio) {
  match linux.current_pid() {
    Ok(pid) => os.stdio.println("Linux PID: ${pid}")
    Err(e) => os.stdio.println("Unavailable: ${e}")
  }
}
```

## Regenerating and Verifying Bindings

```sh
xo bind --check sys/linux/libc_gen.xo
```
