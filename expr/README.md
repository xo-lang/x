# expr

Xo 0.58 port of [`expr-lang/expr`](https://github.com/expr-lang/expr).

> Experimental v0.1 Xo 0.58 port of `expr-lang/expr` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/expr-lang/expr
- **Upstream Commit:** `c4b0946adf1fa530dddc5c0946f7cf74bfd680bb` (`2026-11-25`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/expr` (`expr/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/expr v0.1.0
```

## Implemented APIs

- Complete expression pipeline: `lexer.xo`, `token.xo`, `parser.xo`, `ast.xo`, `checker.xo`, `compiler.xo` (including optimizer), and stack-based `vm.xo`
- High-level entry points: `compile`, `eval`, `eval_env`, `eval_clock`, `check`, `compile_tree`, `optimize_node`
- Custom function extensions (`opt_function`), built-in operators and functions (`builtins.xo`), typed `Value` & `ExprType` system (`types.xo`)

## Verification

```sh
xo test .
```

Verified: **35 passed, 0 failed, 0 skipped**.
