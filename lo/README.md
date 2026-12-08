# lo

Xo 0.58 port of [`samber/lo`](https://github.com/samber/lo).

> Experimental v0.1 Xo 0.58 port of `samber/lo` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/samber/lo
- **Upstream Commit:** `9996d8ff5bfce14fb6e906ba3dc710b0ee58a415` (`2026-12-06`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/lo` (`lo/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/lo v0.1.0
```

## Implemented APIs

- Slice & functional helpers (`slice.xo`, `mutable.xo`): `filter`, `map`, `uniq_map`, `filter_map`, `flat_map`, `reduce`, `reduce_right`, `for_each`, `for_each_while`, error-propagating `*_err` variants
- Search & set operations (`find.xo`, `intersect.xo`), map utilities (`map.xo`), math & range helpers (`math.xo`), tuples (`tuples.xo`)
- Control-flow & assertion helpers (`condition.xo`, `errors.xo`): `ternary`, `IfElse` (`if_else` / `else_if` / `or_else`), `SwitchCase`, `partial*`, `validate`, `must*`

## Verification

```sh
xo test .
```

Verified: **43 passed, 0 failed, 0 skipped**.
