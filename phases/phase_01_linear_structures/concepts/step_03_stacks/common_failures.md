# common_failures.md

# Common Failures and Misconceptions — Stacks

## 1. Stack Overflow

Array-based stacks have fixed capacity.

Example:

```text id="j3q8vn"
push() beyond maximum size
```

Consequences:

* invalid writes,
* memory corruption,
* runtime crashes.

Dynamic resizing or linked structures avoid this issue.

---

## 2. Stack Underflow

Popping from an empty stack creates invalid behavior.

Example:

```text id="w7m2qx"
pop() on empty stack
```

This may produce:

* undefined values,
* crashes,
* invalid execution state.

---

## 3. Ignoring Memory Costs

A common misconception:

```text id="h9t4pr"
O(1) always means equally fast
```

Benchmarking disproves this.

Linked-list stacks are slower because of:

* allocation overhead,
* pointer chasing,
* cache misses.

---

## 4. Recursive Stack Overflow

Deep recursion creates excessive stack-frame growth.

Example:

```text id="q6v8mx"
infinite recursion
```

Consequences:

* stack exhaustion,
* program termination,
* runtime failure.

This is one of the most important runtime-system concepts.

---

## 5. Memory Leaks in Linked Stacks

In low-level languages like C++:

```text id="r2x7pn"
new Node()
```

requires proper cleanup.

Forgetting deletion creates leaked memory.

---

## 6. Incorrect Top Updates

Push and pop operations depend entirely on maintaining correct:

```text id="m8t3ql"
top pointer/index
```

Incorrect updates break stack integrity immediately.

---

## 7. Assuming Stacks Are Only Academic

Stacks are deeply embedded in real systems:

* function calls,
* recursion,
* expression parsing,
* compiler execution,
* operating systems.

They are foundational runtime structures.

---

## 8. Final Insight

Most stack failures are ultimately failures of:

```text id="p4n9tw"
execution-state reasoning
```

Stacks teach learners how computation itself is organized internally by modern systems.
