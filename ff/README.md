# ff

Xo 0.58 port of [`peterbourgon/ff`](https://github.com/peterbourgon/ff).

> Experimental v0.1 Xo 0.58 port of `peterbourgon/ff` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/peterbourgon/ff
- **Upstream Commit:** `d04e5630a8408b4afc4388f56c9a63219afb2c57` (`2026-10-26`, untagged)
- **License:** Apache-2.0 ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/ff` (`ff/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/ff v0.1.0
```

## Implemented APIs

- Layered configuration parsing (`parse`, `parse_with`, `parse_flags`): CLI flags -> environment variables -> config files
- `FlagSet` (`flag_set.xo`) and typed values (`ffval.xo`: `BoolValue`, `StrValue`, `IntValue`, `FloatValue`, `DurationValue`, `ScalarValue[T]`, `ListValue[T]`, `UniqueListValue[T]`, `EnumValue[T]`, `FuncValue`)
- Config parsers (`parsers.xo`): `plain_parser`, `env_parser`, `JsonParser`/`json_parser` (`std/json`), custom `ConfigFileParseFn` via `Fs`
- `ParseOptions` / `ParseOpt` (env prefixes, split chars, missing config allowance, ignored flags)
- Subcommand tree `Command[fx]` (`command`, `command_fx`, `parse_and_run`) & aligned help/usage rendering (`help.xo`)

## Verification

```sh
xo test .
```

Verified: **31 passed, 0 failed, 0 skipped**.
