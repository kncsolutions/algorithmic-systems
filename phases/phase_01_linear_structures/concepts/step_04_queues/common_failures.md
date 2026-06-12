# common_failures.md

# Common Failures and Misconceptions — Queues

## 1. Queue Overflow

Array-based queues have limited capacity.

Example:

```text id="k2m8qw"
enqueue() beyond maximum size
```

Consequences include:

* invalid writes,
* memory corruption,
* execution failure.

Circular queues reduce this problem through memory reuse.

---

## 2. Queue Underflow

Removing from an empty queue creates invalid behavior.

Example:

```text id="q7v3mp"
dequeue() on empty queue
```

This may produce crashes or invalid state transitions.

---

## 3. Wasted Memory in Linear Queues

Simple array queues may waste memory after repeated dequeue operations.

Example:

```text id="x4n8pt"
front keeps increasing
```

even when unused memory exists earlier in the array.

Circular queues solve this efficiently.

---

## 4. Ignoring Allocation Costs

Linked-list queues theoretically provide:

```text id="m8q2vx"
O(1)
```

enqueue operations.

However, dynamic allocation introduces:

* allocator overhead,
* cache misses,
* fragmented traversal.

---

## 5. Incorrect Front/Rear Updates

Queues depend entirely on maintaining valid:

* front position,
* rear position.

Incorrect updates quickly corrupt execution order.

---

## 6. Assuming Queues Are Only Academic

Queues are fundamental real-world execution systems:

* operating-system scheduling,
* GPU task dispatch,
* network buffering,
* asynchronous systems,
* AI inference serving.

---

## 7. Pointer Mismanagement in Linked Queues

Incorrect node updates may disconnect the queue structure.

This creates:

* unreachable nodes,
* memory leaks,
* invalid traversal behavior.

---

## 8. Final Insight

Most queue failures are failures of:

```text id="z5r1tw"
execution-order reasoning
```

Queues teach how modern systems manage:

* ordered computation,
* task scheduling,
* buffering,
* and streaming execution.
