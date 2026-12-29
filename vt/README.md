# vt

Headless VT100/ANSI terminal screen buffer, repaint guard, and single-owner task wrapper built on `std/term/vt`.

## Module

```text
require github.com/xo-lang/x/vt v0.1.0
```

## Components

- `screen.xo`: single-owner terminal screen buffer built on `std/term/vt` for tracking terminal state, dimensions, and rendered rows.
- `repaint.xo`: repaint guard that coalesces and tracks full-screen row updates.
- `task.xo`: bounded-queue single-owner task wrapper around the terminal screen.

## Running the tests

```sh
cd vt && xo test ./...
```
