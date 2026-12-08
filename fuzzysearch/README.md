# fuzzysearch

Xo 0.58 port of [`lithammer/fuzzysearch`](https://github.com/lithammer/fuzzysearch).

> Experimental v0.1 Xo 0.58 port of `lithammer/fuzzysearch` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/lithammer/fuzzysearch
- **Upstream Commit:** `408be63e8486806645262b76aa8e1ab8092d47d9` (`2026-12-07`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/fuzzysearch` (`fuzzysearch/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/fuzzysearch v0.1.0
```

## Implemented APIs

- Subsequence matching: `is_match`, `match_fold`, `match_normalized`, `match_normalized_fold`
- Collection filtering: `find`, `find_fold`, `find_normalized`, `find_normalized_fold`
- Ranked fuzzy matching & sorting: `Rank`, `sort_ranks`, `rank_match`, `rank_match_fold`, `rank_match_normalized`, `rank_match_normalized_fold`, `rank_find`, `rank_find_fold`, `rank_find_normalized`, `rank_find_normalized_fold`
- `levenshtein_distance`

## Verification

```sh
xo test .
```

Verified: **24 passed, 0 failed, 0 skipped**.
