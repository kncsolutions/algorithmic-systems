# benchmarking.md

# Benchmarking Queues

Benchmarking queues reveals how execution ordering interacts with memory systems.

The benchmark compared:

* array-based queues,
* linked-list-based queues.

Core operations:

* enqueue,
* dequeue.

Although both implementations theoretically provide:

```text id="r8m3qt"
O(1)
```

performance, runtime behavior differs significantly.

Array queues are usually faster because they use:

* contiguous memory,
* cache-friendly traversal,
* predictable indexing.

Linked-list queues require:

* dynamic allocation,
* pointer dereferencing,
* fragmented memory access.

Allocation overhead dominates linked-list enqueue operations.

Queue benchmarking demonstrates that:

```text id="t5v9pn"
execution scheduling is strongly tied to memory behavior
```

Modern processors optimize sequential contiguous access aggressively.

Queues are especially important benchmarking structures because they closely resemble real-world execution pipelines such as:

* CPU schedulers,
* event queues,
* network buffers,
* and AI inference request systems.

Benchmarking queues helps learners connect abstract data structures to real computational infrastructure.
