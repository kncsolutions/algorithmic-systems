# complexity_observations.md

# Complexity Observations — Queues

Queues provide efficient ordered execution management.

Core operations:

| Operation    | Complexity |
| ------------ | ---------- |
| Enqueue      | O(1)       |
| Dequeue      | O(1)       |
| Front Access | O(1)       |

Both array and linked-list queues theoretically support constant-time insertion and removal.

However, practical runtime behavior depends heavily on memory organization.

Array queues benefit from:

* contiguous memory,
* cache locality,
* predictable access patterns.

Linked-list queues suffer from:

* dynamic allocation,
* pointer dereferencing,
* fragmented traversal.

This demonstrates an important systems principle:

```text id="n4q7vp"
hardware behavior influences practical complexity
```

Simple array queues may waste memory after repeated dequeue operations because front indices continue advancing.

Circular queues solve this by reusing memory cyclically.

Linked-list queues avoid fixed capacity limitations but increase:

* memory overhead,
* allocation cost,
* cache inefficiency.

Queues are computationally powerful because they enforce controlled execution ordering.

This makes them foundational for:

* schedulers,
* BFS traversal,
* streaming systems,
* asynchronous computation,
* and distributed execution pipelines.
