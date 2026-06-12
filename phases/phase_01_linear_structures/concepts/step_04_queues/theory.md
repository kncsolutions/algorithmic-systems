# theory.md

# Queues — First-In First-Out Computational Structures

A queue is a linear data structure that follows the:

```text id="k3m8qp"
FIFO (First-In First-Out)
```

principle.

The first inserted element is removed first.

Queues support two primary operations:

* `enqueue()` → insert at rear
* `dequeue()` → remove from front

Queues model sequential processing systems where execution order must be preserved.

Queues can be implemented using:

* arrays,
* linked lists,
* circular buffers,
* or distributed scheduling systems.

Queues are computationally important because they naturally represent:

* task scheduling,
* buffering,
* network packet handling,
* process management,
* breadth-first search,
* and streaming systems.

Unlike stacks, queues distribute insertion and removal across opposite ends.

This creates ordered execution flow and predictable processing behavior.

Modern operating systems, distributed systems, and AI inference pipelines rely heavily on queue-oriented execution management.
