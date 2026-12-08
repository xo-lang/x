# pflag

Xo 0.58 port of [`spf13/pflag`](https://github.com/spf13/pflag).

> Experimental v0.1 Xo 0.58 port of `spf13/pflag` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/spf13/pflag
- **Upstream Commit:** `45c23e5380f6004325d018c001c548012bec00aa` (`2026-12-01`, untagged)
- **License:** BSD-3-Clause ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/pflag` (`pflag/v0.1.1`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/pflag v0.1.1
```

## Implemented APIs

- POSIX/GNU `FlagSet` (`flag.xo`, `flagset_builders.xo`): `--flag=val`, `--flag val`, `-abc` shorthand clusters, `--` terminator, `no_opt_def_val`, `interspersed`, `lookup`, `shorthand_lookup`, `changed`, `visit`, `visit_all`, `set_normalize_func`, `mark_deprecated`, `mark_shorthand_deprecated`, `mark_hidden`, `set_annotation`, aligned `flag_usages` / `flag_usages_wrapped`
- `Value`, `BoolFlag`, `SliceValue` interfaces (`value.xo`) and `Mutex`-backed shared `Var[T]` handles
- Full type suite: scalar (`Bool`, `Int*`, `UInt*`, `Float*`, `Str`, `Duration`, `Count`, `BytesHex`, `BytesBase64`, `Time`, `Text`), slices (`StringSlice`, `StringArray`, `BoolSlice`, `Int*Slice`, `UIntSlice`, `Float*Slice`, `DurationSlice`), maps (`StringToInt`, `StringToInt64`, `StringToString`), and network (`Ip`, `IpMask`, `IpNet`, `IpSlice`, `IpNetSlice` via `std/netip`)

## Verification

```sh
xo test .
```

Verified: **41 passed, 0 failed, 0 skipped**.
