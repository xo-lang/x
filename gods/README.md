# gods

Xo 0.58 port of [`emirpasic/gods`](https://github.com/emirpasic/gods).

> Experimental v0.1 Xo 0.58 port of `emirpasic/gods` — independent port, not affiliated with or endorsed by the upstream authors; verified by ported unit tests, not yet security-audited.

## Upstream Provenance

- **Upstream Repo:** https://github.com/emirpasic/gods
- **Upstream Commit:** `1d83d5ae39fbb0de45a60365791ff1c8b9bae953` (`2025-03-12`, untagged)
- **License:** BSD-2-Clause & ISC (AVL Tree) ([LICENSE](LICENSE))
- **Xo Module:** `github.com/xo-lang/x/gods` (`gods/v0.1.0`)

## Usage

In `xo.mod`:

```text
require github.com/xo-lang/x/gods v0.1.0
```

## Implemented APIs

- Shared abstractions (`containers.xo`): `Container[T]`, `ListContainer[T]`, `Stack[T]`, `Queue[T]`, `SetContainer[T]`, `MapContainer[K, V]`, `BidiMap[K, V]`, `TreeContainer[V]`, iterators & enumerables, comparators
- Lists: `ArrayList[T]`, `DoublyLinkedList[T]`, `SinglyLinkedList[T]`
- Stacks & Queues: `ArrayStack[T]`, `LinkedStack[T]`, `CircularBuffer[T]`, `PriorityQueue[T]`, `ArrayQueue[T]`, `LinkedQueue[T]`, `BinaryHeap[T]`
- Sets & Maps: `HashSet[T]`, `TreeSet[T]`, `LinkedHashSet[T]`, `HashMap[K, V]`, `TreeMap[K, V]`, `HashBidiMap[K, V]`, `TreeBidiMap[K, V]`, `LinkedHashMap[K, V]`
- Balanced Trees: `RedBlackTree[K, V]` (insert & delete rebalancing), `AVLTree[K, V]`, `BTree[K, V]`

## Verification

```sh
xo test .
```

Verified: **14 passed, 0 failed, 0 skipped**.
