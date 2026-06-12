# systems_intuition.md

# Systems Intuition Behind Stacks

Stacks model controlled computational execution.

Unlike arrays or linked lists that allow arbitrary traversal, stacks restrict computation to:

```text id="r3x8mv"
top-only access
```

This creates predictable execution flow.

Modern systems use stacks extensively for:

* function calls,
* recursion,
* interrupt handling,
* local variables,
* and execution state management.

Array-based stacks optimize:

* contiguous memory,
* cache locality,
* fast traversal.

Linked-list stacks optimize:

* dynamic growth,
* flexible allocation,
* structural adaptability.

The benchmark results reveal an important systems insight:

| Structure         | Push Time |
| ----------------- | --------- |
| Array Stack       | ~3 ms     |
| Linked List Stack | ~22 ms    |

Even though both operations are theoretically:

```text id="m7v2qp"
O(1)
```

arrays perform much better because contiguous memory improves cache efficiency and avoids dynamic allocation overhead.

Stacks demonstrate that:

```text id="g4n9tw"
hardware locality strongly influences runtime behavior
```

They also introduce learners to the concept of execution-state management used internally by programming languages and operating systems.
