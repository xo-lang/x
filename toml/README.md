# toml

Xo 0.58 port of [`BurntSushi/toml`](https://github.com/BurntSushi/toml).

> Experimental v0.1 Xo 0.58 port of `BurntSushi/toml` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/BurntSushi/toml
- **Upstream Commit:** `d733fc535e4a9f3c454e421a87b90ade5d49bf31` (`2026-08-18`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/toml` (`toml/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/toml v0.1.0
```

## Implemented APIs

- TOML 1.0 lexer & parser (`lex.xo`, `parse.xo`, `types.xo`, `error.xo`) with detailed source-position diagnostics
- Decoding & typed `std/json` mapping (`decode.xo`, `meta.xo`): `decode`, `decode_bytes`, `decode_file`, `decode_as[T: Json]`, `decode_bytes_as`, `decode_file_as`, `decode_value_as`, `MetaData`
- Encoding (`encode.xo`): `Encoder` (`new_encoder`, `encode`, `encode_table`, `encode_json`, `marshal`)

## Verification

```sh
xo test .
```

Verified: **34 passed, 0 failed, 0 skipped** (plus 2 contract fuzz checks).
