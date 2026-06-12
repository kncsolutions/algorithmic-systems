# benchmarking.md

# Benchmarking Linked Lists

Benchmarking linked lists reveals the difference between:

* theoretical complexity,
* and real hardware behavior.

Linked lists theoretically support:

| Operation | Complexity |
| --------- | ---------- |
| Insertion | O(1)       |
| Deletion  | O(1)       |
| Traversal | O(n)       |

However, real execution depends heavily on memory behavior.

Unlike arrays, linked lists store nodes in scattered memory locations.

Traversal becomes:

```text id="c5r9mk"
pointer → pointer → pointer
```

This creates:

* cache misses,
* branch unpredictability,
* poor prefetch efficiency,
* and memory latency.

Sequential array traversal is usually far faster than linked-list traversal despite both being:

```text id="f4v8xd"
O(n)
```

Benchmarking should compare:

* array traversal vs linked-list traversal,
* sequential vs random node allocation,
* insertion cost,
* deletion cost,
* and memory allocation overhead.

Important measurements include:

* traversal runtime,
* cache miss rate,
* memory allocations,
* and pointer dereferences.

One of the most important benchmarking insights is:

```text id="j7n3pw"
hardware locality often dominates theoretical complexity
```

Linked lists are therefore extremely important for developing real systems-performance intuition.
