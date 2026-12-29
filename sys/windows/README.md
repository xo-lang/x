# sys/windows

Typed Windows `kernel32.dll` process, job object, and console bindings for Xo (ADR 0840 Phase 2), generated and verified with `xo bind --emit` / `xo bind --check`.

## Features

- **Zero-SDK cross-compilation**: builds cleanly from macOS, Linux, and Windows to `windows/amd64` and `windows/arm64` via Xo's lazy DLL export resolution.
- **Cross-platform safe**: on non-Windows targets (macOS, Linux, FreeBSD, WebAssembly), every `kernel32.dll` call returns `Err(CErr{code: ENOSYS, ...})`.
- **Effect-tracked and vouched**: every foreign call carries `uses ffi` and returns `! CErr`.
- **Drift-checked**: `kernel32_gen.xo` is generated from `include/win32_subset.h` and verified in CI with `xo bind --check`.

## Usage

Add the dependency and explicit `vouch` in your `xo.mod`:

```text
require github.com/xo-lang/x/sys/windows v0.1.0
vouch github.com/xo-lang/x/sys/windows v0.1.0 extern "windows:kernel32.dll"
```

Then call the typed wrappers:

```xo
use github.com/xo-lang/x/sys/windows

fn main(os: Os) uses (ffi, stdio) {
  match windows.current_pid() {
    Ok(pid) => os.stdio.println("Windows PID: ${pid}")
    Err(e) => os.stdio.println("Unavailable: ${e}")
  }
}
```

## Regenerating and Verifying Bindings

```sh
xo bind --check sys/windows/kernel32_gen.xo
```
