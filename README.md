# xo-lang/x

Community-oriented **Xo 0.58** ports of **30 widely used Go libraries**, packaged as independent subdirectory modules under `github.com/xo-lang/x/<pkg>`.

> **Experimental `v0.1.0` Ports:** Each package is an independent Xo 0.58 port, not affiliated with or endorsed by the upstream Go authors. All packages are verified by ported unit test suites (`893` tests total across `304` `.xo` files), and have not yet been security-audited.

## Using a Package

Each subdirectory is an independent Xo module tagged `<pkg>/v0.1.0` (following Xo subdirectory module tags). Require only the modules you need in `xo.mod`:

```text
module example.com/myapp
edition preview

require github.com/xo-lang/x/chi v0.1.0
```

Or fetch with `xo get`:

```sh
xo get github.com/xo-lang/x/chi@v0.1.0
```

Then import in your `.xo` source:

```xo
use github.com/xo-lang/x/chi
use github.com/xo-lang/x/chi/middleware
```

## Packages (30)

### HTTP, Routing & Middleware

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [chi](chi/README.md) | `github.com/xo-lang/x/chi` | [go-chi/chi](https://github.com/go-chi/chi) | MIT | 45 |
| [httprouter](httprouter/README.md) | `github.com/xo-lang/x/httprouter` | [julienschmidt/httprouter](https://github.com/julienschmidt/httprouter) | BSD-3-Clause | 29 |
| [cors](cors/README.md) | `github.com/xo-lang/x/cors` | [rs/cors](https://github.com/rs/cors) | MIT | 21 |

### Configuration & Serialization

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [toml](toml/README.md) | `github.com/xo-lang/x/toml` | [BurntSushi/toml](https://github.com/BurntSushi/toml) | MIT | 34 |
| [ini](ini/README.md) | `github.com/xo-lang/x/ini` | [go-ini/ini](https://github.com/go-ini/ini) | Apache-2.0 | 16 |
| [godotenv](godotenv/README.md) | `github.com/xo-lang/x/godotenv` | [joho/godotenv](https://github.com/joho/godotenv) | MIT | 34 |
| [gjson](gjson/README.md) | `github.com/xo-lang/x/gjson` | [tidwall/gjson](https://github.com/tidwall/gjson) | MIT | 61 |
| [sjson](sjson/README.md) | `github.com/xo-lang/x/sjson` | [tidwall/sjson](https://github.com/tidwall/sjson) | MIT | 8 |
| [msgpack](msgpack/README.md) | `github.com/xo-lang/x/msgpack` | [vmihailenco/msgpack](https://github.com/vmihailenco/msgpack) | BSD-2-Clause | 15 |

### Text, Markup, Query & Matching

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [goldmark](goldmark/README.md) | `github.com/xo-lang/x/goldmark` | [yuin/goldmark](https://github.com/yuin/goldmark) | MIT | 38 |
| [squirrel](squirrel/README.md) | `github.com/xo-lang/x/squirrel` | [Masterminds/squirrel](https://github.com/Masterminds/squirrel) | MIT | 44 |
| [expr](expr/README.md) | `github.com/xo-lang/x/expr` | [expr-lang/expr](https://github.com/expr-lang/expr) | MIT | 35 |
| [go-diff](go-diff/README.md) | `github.com/xo-lang/x/go-diff` | [sergi/go-diff](https://github.com/sergi/go-diff) | MIT AND Apache-2.0 | 48 |
| [doublestar](doublestar/README.md) | `github.com/xo-lang/x/doublestar` | [bmatcuk/doublestar](https://github.com/bmatcuk/doublestar) | MIT | 17 |
| [fuzzysearch](fuzzysearch/README.md) | `github.com/xo-lang/x/fuzzysearch` | [lithammer/fuzzysearch](https://github.com/lithammer/fuzzysearch) | MIT | 24 |
| [go-humanize](go-humanize/README.md) | `github.com/xo-lang/x/go-humanize` | [dustin/go-humanize](https://github.com/dustin/go-humanize) | MIT | 52 |

### CLI & Flags

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [pflag](pflag/README.md) | `github.com/xo-lang/x/pflag` | [spf13/pflag](https://github.com/spf13/pflag) | BSD-3-Clause | 41 |
| [ff](ff/README.md) | `github.com/xo-lang/x/ff` | [peterbourgon/ff](https://github.com/peterbourgon/ff) | Apache-2.0 | 31 |

### Data Structures & Utilities

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [gods](gods/README.md) | `github.com/xo-lang/x/gods` | [emirpasic/gods](https://github.com/emirpasic/gods) | BSD-2-Clause AND ISC | 14 |
| [btree](btree/README.md) | `github.com/xo-lang/x/btree` | [tidwall/btree](https://github.com/tidwall/btree) | MIT | 15 |
| [bloom](bloom/README.md) | `github.com/xo-lang/x/bloom` | [bits-and-blooms/bloom](https://github.com/bits-and-blooms/bloom) | BSD-2-Clause | 49 |
| [lo](lo/README.md) | `github.com/xo-lang/x/lo` | [samber/lo](https://github.com/samber/lo) | MIT | 43 |

### Hashing, Compression & Identifiers

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [xxhash](xxhash/README.md) | `github.com/xo-lang/x/xxhash` | [cespare/xxhash](https://github.com/cespare/xxhash) | MIT | 8 |
| [lz4](lz4/README.md) | `github.com/xo-lang/x/lz4` | [pierrec/lz4](https://github.com/pierrec/lz4) | BSD-3-Clause AND BSD-2-Clause | 27 |
| [uuid](uuid/README.md) | `github.com/xo-lang/x/uuid` | [google/uuid](https://github.com/google/uuid) | BSD-3-Clause | 16 |
| [ulid](ulid/README.md) | `github.com/xo-lang/x/ulid` | [oklog/ulid](https://github.com/oklog/ulid) | Apache-2.0 | 23 |

### Concurrency, Resilience & Math

| Package | Module Path | Upstream Go Repo | License | Tests |
|---|---|---|---|---:|
| [xsync](xsync/README.md) | `github.com/xo-lang/x/xsync` | [golang/sync](https://github.com/golang/sync) | BSD-3-Clause | 33 |
| [gobreaker](gobreaker/README.md) | `github.com/xo-lang/x/gobreaker` | [sony/gobreaker](https://github.com/sony/gobreaker) | MIT | 21 |
| [backoff](backoff/README.md) | `github.com/xo-lang/x/backoff` | [cenkalti/backoff](https://github.com/cenkalti/backoff) | MIT | 37 |
| [decimal](decimal/README.md) | `github.com/xo-lang/x/decimal` | [shopspring/decimal](https://github.com/shopspring/decimal) | MIT | 14 |

## Verification

Verify all 30 packages (`xo fmt --check ./...`, `XO_WARNINGS=all xo check ./...`, `xo vet ./...`, and `XO_TEST_CACHE=off xo test --count=1 ./...`) with Xo 0.58:

```sh
./scripts/check.sh /path/to/xo
```

Or test an individual module:

```sh
cd chi
XO_WARNINGS=all xo check ./...
xo test ./...
```

## Licensing & Provenance

- Original scaffolding, documentation, and scripts are MIT-licensed ([LICENSE](LICENSE)).
- Each `<pkg>/` directory includes its upstream `LICENSE` (and any auxiliary `APACHE-LICENSE-2.0`, `LICENSE-lz4`, or `PATENTS` notice).
- See [THIRD_PARTY_LICENSES.md](THIRD_PARTY_LICENSES.md) and [upstream.json](upstream.json) for full upstream repositories, commit SHAs, release tags, commit dates, and licenses.
