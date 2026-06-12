# common_failures.md

# Common Failures and Misconceptions — Linked Lists

## 1. Null Pointer Errors

One of the most common failures:

```text id="w9f7pj"
accessing a null reference
```

Example:

```cpp id="a6t5vu"
node = node->next;
```

when `node` is already null.

Consequences include:

* crashes,
* segmentation faults,
* undefined behavior.

---

## 2. Losing the Head Pointer

Example:

```cpp id="h8n2xe"
head = head->next;
```

without preserving the original reference.

Problem:

The list becomes partially unreachable.

This creates memory leaks and structural corruption.

---

## 3. Broken Pointer Connections

Insertion and deletion require careful pointer updates.

Small mistakes may disconnect nodes accidentally.

Example:

```text id="s3k8po"
A → B → C
```

Incorrect insertion may isolate:

```text id="d4q1wa"
B
```

from the structure.

---

## 4. Infinite Traversal Loops

Incorrect pointer manipulation may create cycles unintentionally.

Example:

```text id="g7x5mz"
A → B → C → B
```

Traversal never terminates.

This becomes especially dangerous in recursive systems.

---

## 5. Memory Leaks

In low-level languages like C++:

```cpp id="n9v4qd"
new Node()
```

requires explicit cleanup.

Forgetting deletion creates leaked memory.

Linked lists amplify this problem because many nodes are allocated independently.

---

## 6. Assuming O(1) Means Fast

Linked-list insertion is theoretically:

```text id="z5t1rv"
O(1)
```

But real systems performance may still be poor because of:

* allocation overhead,
* cache misses,
* pointer chasing.

Theoretical complexity alone is insufficient.

---

## 7. Poor Cache Locality

Linked lists scatter nodes across memory.

This creates:

* unpredictable traversal,
* weak prefetching,
* memory latency.

Arrays often outperform linked lists in practice because arrays preserve locality.

---

## 8. Excessive Dynamic Allocation

Each node may require separate allocation.

Consequences:

* allocator overhead,
* fragmentation,
* reduced traversal efficiency.

Memory management becomes a major systems concern.

---

## 9. Recursive Traversal Overflow

Recursive linked-list traversal may overflow the stack for large structures.

Example:

```text id="x6m3qb"
recursive node traversal
```

Deep recursion creates stack growth.

---

## 10. Misunderstanding Real Use Cases

Beginners often assume linked lists are universally superior for insertion-heavy workloads.

Modern systems frequently prefer arrays because:

* memory locality matters enormously,
* cache behavior dominates runtime,
* contiguous traversal is highly optimized.

---

## 11. Ignoring Fragmentation

Linked lists naturally create fragmented memory layouts.

Fragmentation reduces:

* cache efficiency,
* memory predictability,
* traversal speed.

---

## 12. Final Insight

Most linked-list failures are not syntax failures.

They are failures of:

```text id="u4t9xa"
memory reasoning and systems intuition
```

Linked lists teach learners that:

* computation depends on memory layout,
* traversal depends on connectivity,
* and hardware behavior strongly affects algorithmic performance.
