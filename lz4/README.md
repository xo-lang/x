# lz4

Xo 0.58 port of [`pierrec/lz4`](https://github.com/pierrec/lz4).

> Experimental v0.1 Xo 0.58 port of `pierrec/lz4` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/pierrec/lz4
- **Upstream Commit:** `ef1400d4a4562151776559ee47da90e4c0253135` (`2026-12-02`, untagged)
- **License:** BSD-3-Clause ([LICENSE](LICENSE)) & BSD-2-Clause ([LICENSE-lz4](LICENSE-lz4))
- **Xo Module:** `github.com/xo-lang/x/lz4` (`lz4/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/lz4 v0.1.0
```

## Implemented APIs

- LZ4 block compression & decompression (`block.xo`, `block_hc.xo`, `block_ccompat.xo`): `Compressor`, `CompressorCCompat`, `compress_block`, `compress_block_with_dict`, `compress_block_into`, `uncompress_block`, `decode_block`, `compress_block_bound`
- LZ4 frame streaming (`frame.xo`, `header.xo`): `Writer` (`new_writer`, `apply`, `write`, `flush`, `close`), `Reader` (`new_reader`), `CompressingReader`, `BlockSize`, `CompressionLevel`
- Pure-Xo `xxh32` checksum (`xxh32.xo`)

## Verification

```sh
xo test .
```

Verified: **27 passed, 0 failed, 0 skipped**.
