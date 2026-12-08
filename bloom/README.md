# bloom

Xo 0.58 port of [`bits-and-blooms/bloom`](https://github.com/bits-and-blooms/bloom).

> Experimental v0.1 Xo 0.58 port of `bits-and-blooms/bloom` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/bits-and-blooms/bloom
- **Upstream Tag:** `v3.7.2`
- **Upstream Commit:** `c4c57f87f860e2451b2fc3ce3f53c6ba8fa62f6a` (`2026-11-19`)
- **License:** BSD-2-Clause ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/bloom` (`bloom/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/bloom v0.1.0
```

## Implemented APIs

- `BloomFilter` (`new`, `from`, `from_with_m`, `new_with_estimates`, `estimate_parameters`, `estimate_false_positive_rate`, `locations`, `add`, `add_string`, `cap`, `k`, `bit_set`)
- `BitSet` (`bitset_new`, `bitset_from`, `bitset_from_with_length`, `set`, `clear`, `test_bit`, `contains`, `count`, `complement`, `in_place_union`, binary & JSON serialization)
- MurmurHash3 128-bit (x64) hashing (`murmur.xo`)

## Verification

```sh
xo test .
```

Verified: **49 passed, 0 failed, 0 skipped**.
