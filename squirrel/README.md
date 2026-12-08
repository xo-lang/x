# squirrel

Xo 0.58 port of [`Masterminds/squirrel`](https://github.com/Masterminds/squirrel).

> Experimental v0.1 Xo 0.58 port of `Masterminds/squirrel` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/Masterminds/squirrel
- **Upstream Commit:** `1ded5784535dcffa4e175d4efbd1ca2706927758` (`2024-02-27`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/squirrel` (`squirrel/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/squirrel v0.1.0
```

## Implemented APIs

- Query builders: `SelectBuilder`, `InsertBuilder`, `UpdateBuilder`, `DeleteBuilder`, `StatementBuilder`, `CaseBuilder`
- `Sqlizer` / `RawSqlizer` AST & typed `SqlVal` (`expr.xo`, `types.xo`): `eq`, `not_eq`, `lt`, `lt_or_eq`, `gt`, `gt_or_eq`, `like`, `not_like`, `i_like`, `not_i_like`, `and`, `or`, `expr`, `concat_expr`, `alias`
- `PlaceholderFormat` (`placeholder.xo`): `QUESTION` (`?`), `DOLLAR` (`$1`), `COLON` (`:1`), `AT_P` (`@p1`) respecting quoted literals & `??` escaping
- Database execution & debugging helpers (`runner.xo` integrating with `std/sql`)

## Verification

```sh
xo test .
```

Verified: **44 passed, 0 failed, 0 skipped**.
