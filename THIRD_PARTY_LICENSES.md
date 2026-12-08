# Third-Party Licenses

Original repository scaffolding, documentation, and verification scripts in `xo-lang/x` are licensed under the MIT License ([LICENSE](LICENSE)).

Each ported package directory preserves the exact upstream license text (and auxiliary license/patent grant files where provided) from its reference Go repository. All 30 packages are experimental, independent Xo 0.58 ports and are not affiliated with or endorsed by the upstream authors.

Machine-readable provenance is also tracked in [upstream.json](upstream.json).

## Package Inventory

| Package | Upstream Go Repo | Upstream Tag | Upstream Commit (`YYYY-MM-DD`) | License | License Files |
|---|---|---|---|---|---|
| `backoff` | [cenkalti/backoff](https://github.com/cenkalti/backoff) | — | `ce2ae81589e4316be0722e20928b2f9a6d28335a` (`2026-11-07`) | MIT | [backoff/LICENSE](backoff/LICENSE) |
| `bloom` | [bits-and-blooms/bloom](https://github.com/bits-and-blooms/bloom) | `v3.7.2` | `c4c57f87f860e2451b2fc3ce3f53c6ba8fa62f6a` (`2026-11-19`) | BSD-2-Clause | [bloom/LICENSE](bloom/LICENSE) |
| `btree` | [tidwall/btree](https://github.com/tidwall/btree) | — | `58eb5f5d674059a18310b0a5b62b754efb23e572` (`2026-11-02`) | MIT | [btree/LICENSE](btree/LICENSE) |
| `chi` | [go-chi/chi](https://github.com/go-chi/chi) | — | `7a71d40988a63728d8a700c0667325ed29fd3933` (`2026-12-07`) | MIT | [chi/LICENSE](chi/LICENSE) |
| `cors` | [rs/cors](https://github.com/rs/cors) | — | `ae205904e3ce1c8fc79300faf9c92b85c84fedbf` (`2026-11-19`) | MIT | [cors/LICENSE](cors/LICENSE) |
| `decimal` | [shopspring/decimal](https://github.com/shopspring/decimal) | — | `a5eee101f66d97f2d1bde1b6d1ebea3a93897354` (`2026-11-01`) | MIT | [decimal/LICENSE](decimal/LICENSE) |
| `doublestar` | [bmatcuk/doublestar](https://github.com/bmatcuk/doublestar) | `v4.10.7` | `1c5863465fed03a9ecc2af548eadb40cea93c90e` (`2026-11-22`) | MIT | [doublestar/LICENSE](doublestar/LICENSE) |
| `expr` | [expr-lang/expr](https://github.com/expr-lang/expr) | — | `c4b0946adf1fa530dddc5c0946f7cf74bfd680bb` (`2026-11-25`) | MIT | [expr/LICENSE](expr/LICENSE) |
| `ff` | [peterbourgon/ff](https://github.com/peterbourgon/ff) | — | `d04e5630a8408b4afc4388f56c9a63219afb2c57` (`2026-10-26`) | Apache-2.0 | [ff/LICENSE](ff/LICENSE) |
| `fuzzysearch` | [lithammer/fuzzysearch](https://github.com/lithammer/fuzzysearch) | — | `408be63e8486806645262b76aa8e1ab8092d47d9` (`2026-12-07`) | MIT | [fuzzysearch/LICENSE](fuzzysearch/LICENSE) |
| `gjson` | [tidwall/gjson](https://github.com/tidwall/gjson) | `v1.21.3` | `9197810b54469e8c73b8547de465e961f554c3d1` (`2026-12-06`) | MIT | [gjson/LICENSE](gjson/LICENSE) |
| `go-diff` | [sergi/go-diff](https://github.com/sergi/go-diff) | `v1.4.5` | `306992119c5223dc4a975716f81e085fae85e4ee` (`2026-11-17`) | MIT AND Apache-2.0 | [go-diff/LICENSE](go-diff/LICENSE), [go-diff/APACHE-LICENSE-2.0](go-diff/APACHE-LICENSE-2.0) |
| `go-humanize` | [dustin/go-humanize](https://github.com/dustin/go-humanize) | — | `056ccdca489f68635174fd0a66e9a986eda74354` (`2026-11-30`) | MIT | [go-humanize/LICENSE](go-humanize/LICENSE) |
| `gobreaker` | [sony/gobreaker](https://github.com/sony/gobreaker) | — | `fed8e9eb35f9cd3e5c2a67842c924346c3e1fbdd` (`2026-02-07`) | MIT | [gobreaker/LICENSE](gobreaker/LICENSE) |
| `godotenv` | [joho/godotenv](https://github.com/joho/godotenv) | `v1.6.0-pre.4` | `97a2850142438b3c357c1d3439e325181afdcc1d` (`2026-05-25`) | MIT | [godotenv/LICENSE](godotenv/LICENSE) |
| `gods` | [emirpasic/gods](https://github.com/emirpasic/gods) | — | `1d83d5ae39fbb0de45a60365791ff1c8b9bae953` (`2025-03-12`) | BSD-2-Clause AND ISC | [gods/LICENSE](gods/LICENSE) |
| `goldmark` | [yuin/goldmark](https://github.com/yuin/goldmark) | — | `4ab0d3d78ec3a26ec65675435430e6d8b4b63d2b` (`2026-12-05`) | MIT | [goldmark/LICENSE](goldmark/LICENSE) |
| `httprouter` | [julienschmidt/httprouter](https://github.com/julienschmidt/httprouter) | — | `484018016424d215c0b87c42f4c9b57d980fbd00` (`2024-01-30`) | BSD-3-Clause | [httprouter/LICENSE](httprouter/LICENSE) |
| `ini` | [go-ini/ini](https://github.com/go-ini/ini) | `v2.0.0-beta.7` | `68bedac52d2fd038c76288b187d98cdc0e98f254` (`2026-11-18`) | Apache-2.0 | [ini/LICENSE](ini/LICENSE) |
| `lo` | [samber/lo](https://github.com/samber/lo) | — | `9996d8ff5bfce14fb6e906ba3dc710b0ee58a415` (`2026-12-06`) | MIT | [lo/LICENSE](lo/LICENSE) |
| `lz4` | [pierrec/lz4](https://github.com/pierrec/lz4) | — | `ef1400d4a4562151776559ee47da90e4c0253135` (`2026-12-02`) | BSD-3-Clause AND BSD-2-Clause | [lz4/LICENSE](lz4/LICENSE), [lz4/LICENSE-lz4](lz4/LICENSE-lz4) |
| `msgpack` | [vmihailenco/msgpack](https://github.com/vmihailenco/msgpack) | `v5.4.1` | `19c91dfdfa062658c39d9321be26163fc5833bd1` (`2023-10-26`) | BSD-2-Clause | [msgpack/LICENSE](msgpack/LICENSE) |
| `pflag` | [spf13/pflag](https://github.com/spf13/pflag) | — | `45c23e5380f6004325d018c001c548012bec00aa` (`2026-12-01`) | BSD-3-Clause | [pflag/LICENSE](pflag/LICENSE) |
| `sjson` | [tidwall/sjson](https://github.com/tidwall/sjson) | — | `e1cbcd78f78d39a9cd6e21f553b6bf64ffb1f51f` (`2026-12-06`) | MIT | [sjson/LICENSE](sjson/LICENSE) |
| `squirrel` | [Masterminds/squirrel](https://github.com/Masterminds/squirrel) | — | `1ded5784535dcffa4e175d4efbd1ca2706927758` (`2024-02-27`) | MIT | [squirrel/LICENSE](squirrel/LICENSE) |
| `toml` | [BurntSushi/toml](https://github.com/BurntSushi/toml) | — | `d733fc535e4a9f3c454e421a87b90ade5d49bf31` (`2026-08-18`) | MIT | [toml/LICENSE](toml/LICENSE) |
| `ulid` | [oklog/ulid](https://github.com/oklog/ulid) | `v2.1.2` | `75921a7395850ea47ed4dfd832184a5a294c8fde` (`2026-07-23`) | Apache-2.0 | [ulid/LICENSE](ulid/LICENSE) |
| `uuid` | [google/uuid](https://github.com/google/uuid) | — | `2d3c2a9cc518326daf99a383f07c4d3c44317e4d` (`2024-11-14`) | BSD-3-Clause | [uuid/LICENSE](uuid/LICENSE) |
| `xsync` | [golang/sync](https://github.com/golang/sync) | `v0.25.0` | `1f920df1e8fcf601d1aaf0f2ea500e1d2ccce105` (`2026-10-15`) | BSD-3-Clause | [xsync/LICENSE](xsync/LICENSE), [xsync/PATENTS](xsync/PATENTS) |
| `xxhash` | [cespare/xxhash](https://github.com/cespare/xxhash) | — | `ab37246c889f9db16b606fda1c232d659df9271d` (`2024-07-03`) | MIT | [xxhash/LICENSE](xxhash/LICENSE) |
