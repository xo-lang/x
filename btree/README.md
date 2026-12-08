# btree

Xo 0.58 port of [`tidwall/btree`](https://github.com/tidwall/btree).

> Experimental v0.1 Xo 0.58 port of `tidwall/btree` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/tidwall/btree
- **Upstream Commit:** `58eb5f5d674059a18310b0a5b62b754efb23e572` (`2026-11-02`, untagged)
- **License:** MIT ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/btree` (`btree/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/btree v0.1.0
```

## Implemented APIs

- Generic copy-on-write `BTree[T]` (`new`, `try_new`, `ordered`, `try_ordered`, `with_max_items`, `set`, `insert`, `replace`, `get`, `delete`, `get_at`, `try_get_at`, `contains`, `clone`, `clear`, `height`, `len`)
- `PathHint` accelerated lookups/mutations (`set_hint`, `get_hint`, `delete_hint`)
- Ordered `BTreeMap[K, V]` and `BTreeSet[T]`
- B-tree-backed `Queue`, `Stack`, and `Deque`

## Verification

```sh
xo test .
```

Verified: **15 passed, 0 failed, 0 skipped**.
