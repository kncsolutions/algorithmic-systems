# memory_behavior.md

# Memory Behavior of Stacks

Stacks exhibit highly structured memory behavior.

Array-based stacks use:

```text id="d2m8qr"
contiguous memory
```

This enables:

* strong cache locality,
* predictable access,
* fast push/pop operations.

Push and pop only modify:

```text id="s9x4pl"
the top index
```

No large memory movement is required.

Linked-list stacks behave differently.

Each node is allocated independently on the heap:

```text id="h5v7qn"
Node → Node → Node
```

This introduces:

* allocation overhead,
* pointer chasing,
* fragmented memory,
* and cache misses.

The benchmark results show this clearly:

| Operation | Array Stack | Linked List Stack |
| --------- | ----------- | ----------------- |
| Push      | ~3 ms       | ~22 ms            |

Dynamic allocation dominates linked-list insertion cost.

Modern CPUs heavily favor contiguous traversal and predictable memory access.

Stacks also connect directly to program execution memory.

Function calls create stack frames containing:

* local variables,
* return addresses,
* execution metadata.

This makes stacks one of the most important runtime structures in computational systems.
