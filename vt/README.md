# xo/crosswalk/screen

The Xo port of `internal/screen` (decision 109), on `std/term/vt` (Xo ADR
0827). A prototype: see
[decision 116](../../../knowledgebase/decisions/116-the-screen-is-ported-to-xo-as-a-single-owner-value.md).

| File | Port of |
|---|---|
| `repaint.xo` | `internal/screen/repaint.go`, the repaint guard (decision 111) |
| `screen.xo` | `internal/screen/screen.go`, without the queue and worker in front of the emulator |
| `screen_test.xo` | every test in `internal/screen` except the flood, the query-blocking and the recorded-ring ones, which test the Go queue or need a private ring |

## Running the tests

`std/term/vt` is in every Xo release from 0.64.1, which is the version the
repository pins (decision 118). With that compiler at `$XO`:

```bash
cd xo/crosswalk && $XO test --real ./screen
```

`--real` is needed: the real-session test reads
`internal/screen/testdata/session.json` from where it lives, because `embed`
takes nothing outside the module and refuses a symlink, and that session is
never copied anywhere. Without `--real` that one test is skipped.
