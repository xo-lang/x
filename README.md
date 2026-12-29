# xo-lang/x

Official first-party extended packages for [Xo](https://xolang.dev), maintained by the Xo team outside the core standard library (`std/`).

## Packages

| Module | Import Path | Description |
| --- | --- | --- |
| `sys/windows` | `github.com/xo-lang/x/sys/windows` | Typed Windows `kernel32.dll` process, job object, and console bindings (`extern "windows"`, ADR 0840). Requires Xo 0.68.0+. |

## Using a Package

Each package is an independent subdirectory module. Add it to your `xo.mod`:

```text
module example.com/myapp
edition preview

require github.com/xo-lang/x/sys/windows v0.1.0
```

Packages that use `extern "<os>"` OS bindings also require `vouch` in `xo.mod` (see ADR 0840).

## Checking

```sh
bash scripts/check.sh
```

`scripts/check.sh` runs `xo test` for every module and `xo bind --check` on generated binding files (`// xo-bind-emit:`).

## License

MIT — see [LICENSE](LICENSE).
