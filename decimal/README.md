# decimal

Xo 0.58 port of [`shopspring/decimal`](https://github.com/shopspring/decimal).

> Experimental v0.1 Xo 0.58 port of `shopspring/decimal` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/shopspring/decimal
- **Upstream Commit:** `a5eee101f66d97f2d1bde1b6d1ebea3a93897354` (`2026-11-01`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/decimal` (`decimal/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/decimal v0.1.0
```

## Implemented APIs

- Pure-Xo base-`2^64` arbitrary-precision `BigInt` (`bigint.xo`: Knuth Algorithm D division, shifts, `pow10`, `sqrt`)
- `Decimal` (`value: BigInt`, `exp: Int`) & `UnquotedDecimal`
- Parsing & formatting: scientific notation, underscore separators, `from_float`, `from_float32` (Dragon4), `to_str`, `to_str_exact`, `to_str_fixed`, `to_str_fixed_bank`, `to_str_fixed_cash`, `to_str_scientific`
- Arithmetic & rounding: `add`, `sub`, `mul`, `div`, `div_round`, `quo_rem`, `mod`, `round`, `round_bank`, `round_up`, `round_down`, `truncate`, `ceil`, `floor`, `round_cash`, `shift`, `normalize`, `cmp`, `sum`, `avg`, `min_decimal`, `max_decimal`
- Transcendental functions (`math.xo`): `pow`, `ln`, `exp_taylor`, `exp_hull_abrham`, `sqrt`, `root`, `sin`, `cos`, `tan`, `atan`
- JSON & binary codecs via `std/json`

## Verification

```sh
xo test .
```

Verified: **14 passed, 0 failed, 0 skipped**.
