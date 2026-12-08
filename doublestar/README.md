# doublestar

Xo 0.58 port of [`bmatcuk/doublestar`](https://github.com/bmatcuk/doublestar).

> Experimental v0.1 Xo 0.58 port of `bmatcuk/doublestar` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/bmatcuk/doublestar
- **Upstream Tag:** `v4.10.7`
- **Upstream Commit:** `1c5863465fed03a9ecc2af548eadb40cea93c90e` (`2026-11-22`)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/doublestar` (`doublestar/v0.1.1`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/doublestar v0.1.1
```

## Implemented APIs

- Pattern matching with `**` support: `is_match`, `match_unvalidated`, `path_match`, `path_match_unvalidated`, `match_with_separator`, `split_pattern`
- Filesystem globbing & walking: `glob`, `glob_walk`, `glob_walk_err`, `fs_glob`, `fs_glob_walk`, `FileSystem[fx]`, `XoFs`, `DirEntry`, `WalkAction`
- Configurable `GlobOptions` (`with_case_insensitive`, `with_fail_on_io_errors`, `with_fail_on_pattern_not_exist`, `with_files_only`, `with_no_follow`, `with_no_hidden`)
- Pattern validation (`validate.xo`) and `GlobErr`

## Verification

```sh
xo test .
```

Verified: **17 passed, 0 failed, 0 skipped**.
