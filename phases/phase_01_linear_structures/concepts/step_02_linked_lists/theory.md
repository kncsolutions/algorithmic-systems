# theory.md

# Linked Lists — Distributed Memory Structures

A linked list is a dynamic data structure where elements are stored as independent nodes connected using pointers or references.

Unlike arrays, linked lists do not require contiguous memory. Each node contains:

* data,
* and a link to the next node.

This design enables efficient insertion and deletion without shifting large memory blocks.

However, linked lists sacrifice:

* cache locality,
* direct indexing,
* and traversal efficiency.

Traversal requires sequential pointer-following:

```text id="9f7j3w"
node → node → node
```

making memory access unpredictable.

Linked lists are important because they introduce:

* dynamic memory allocation,
* pointer-based computation,
* recursive structures,
* and non-contiguous memory systems.

They form the conceptual foundation for:

* trees,
* graphs,
* hash chaining,
* memory allocators,
* and many adaptive systems.
