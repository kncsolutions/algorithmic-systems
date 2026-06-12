# benchmarking.md

# Benchmarking Stacks

Benchmarking stacks reveals how memory organization influences execution performance.

The benchmark compared:

* array-based stacks,
* linked-list-based stacks.

Observed Results:

| Operation   | Runtime |
| ----------- | ------- |
| Array Push  | ~3 ms   |
| Array Pop   | ~1.7 ms |
| Linked Push | ~22 ms  |
| Linked Pop  | ~4.4 ms |

Both implementations theoretically provide:

```text id="x8m4qt"
O(1)
```

push and pop operations.

However, runtime behavior differs dramatically.

Array stacks perform better because they use:

* contiguous memory,
* predictable access,
* strong cache locality.

Linked-list stacks require:

* dynamic allocation,
* pointer dereferencing,
* fragmented traversal.

Allocation overhead dominates linked-list push performance.

Stack benchmarking demonstrates an important systems principle:

```text id="n5r2vp"
memory layout strongly affects runtime
```

Modern CPUs heavily optimize contiguous memory traversal.

This is why array stacks often outperform linked-list stacks despite identical asymptotic complexity.

Benchmarking stacks also introduces learners to:

* runtime execution behavior,
* cache effects,
* allocation systems,
* and hardware-aware algorithm analysis.
