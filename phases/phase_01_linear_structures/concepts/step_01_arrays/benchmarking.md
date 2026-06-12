# benchmarking.md

# Benchmarking Arrays as Computational Systems

## 1. Introduction

Benchmarking is the process of measuring computational behavior under different workloads.

For arrays, benchmarking helps reveal:

* traversal efficiency,
* cache locality,
* memory access behavior,
* allocation overhead,
* and runtime emergence.

Traditional complexity analysis explains growth behavior.

Benchmarking explains actual execution behavior on real hardware.

---

# 2. Why Benchmark Arrays?

Arrays are deeply connected to hardware performance.

Because arrays use contiguous memory:

* CPUs can prefetch data efficiently,
* cache locality improves,
* traversal becomes highly optimized.

Benchmarking allows us to observe these effects directly.

---

# 3. Benchmark Goals

The array benchmark suite measures:

| Benchmark            | Systems Observation          |
| -------------------- | ---------------------------- |
| Sequential traversal | Cache-friendly access        |
| Reverse traversal    | Contiguous memory efficiency |
| Strided traversal    | Reduced spatial locality     |
| Random access        | Cache miss behavior          |
| Dynamic growth       | Allocation + copy overhead   |
| Allocation benchmark | Memory allocation cost       |

---

# 4. Sequential Traversal Benchmark

Example:

```cpp id="1ow6bw"
for(int i = 0; i < n; i++)
```

Observed Result:

```text id="cqahxy"
~6 ms
```

Observation:

Sequential traversal is highly efficient because:

* memory is contiguous,
* CPU caches work effectively,
* hardware prefetchers predict future accesses.

This is one reason arrays dominate modern computing systems.

---

# 5. Reverse Traversal Benchmark

Example:

```cpp id="u70k41"
for(int i = n - 1; i >= 0; i--)
```

Observed Result:

```text id="a9ct1r"
~6 ms
```

Observation:

Reverse traversal remains efficient because:

* memory is still contiguous,
* nearby elements remain cache-accessible.

Although traversal direction changes, locality remains strong.

---

# 6. Strided Traversal Benchmark

Example:

```cpp id="c6ig5s"
for(int i = 0; i < n; i += stride)
```

Observed Result:

```text id="djlwm4"
Stride 16 → ~2 ms
Stride 64 → ~1 ms
```

Observation:

Larger strides reduce:

* total memory accesses,
* total arithmetic work.

However:

* spatial locality decreases,
* cache utilization weakens.

Very large strides may eventually degrade performance.

---

# 7. Random Access Benchmark

Example:

```cpp id="q9t40r"
arr[random_index]
```

Observed Result:

```text id="77t6fd"
~267 ms
```

This is one of the most important benchmarking observations.

Theoretical Complexity:

```text id="k09gmd"
O(1)
```

Actual Runtime Behavior:

* cache locality collapses,
* memory prefetching fails,
* cache misses dominate execution.

This demonstrates an essential systems principle:

```text id="rjl0sm"
Identical asymptotic complexity
does not imply identical runtime behavior.
```

---

# 8. Dynamic Growth Benchmark

Example:

```cpp id="fll1an"
push_back()
```

Observed Result:

```text id="l2h7pk"
~65 ms
```

Observation:

Dynamic arrays periodically resize.

Resizing requires:

1. allocating larger memory,
2. copying old elements,
3. replacing memory blocks.

Single resize operations are expensive:

```text id="xskx3d"
Resize Cost = O(n)
```

However, resizing occurs infrequently.

This creates amortized behavior.

---

# 9. Allocation Benchmark

Example:

```cpp id="nh6zpu"
new int[n]
```

Observed Result:

```text id="zhv23l"
~24 microseconds
```

Observation:

Memory allocation itself has cost.

Allocation performance depends on:

* allocator design,
* heap fragmentation,
* operating system behavior,
* virtual memory systems.

Large contiguous allocations may become increasingly difficult over time.

---

# 10. Benchmarking and Hardware

Benchmark results depend heavily on hardware.

Important factors include:

| Hardware Component | Influence                      |
| ------------------ | ------------------------------ |
| CPU cache          | Memory locality                |
| RAM bandwidth      | Traversal speed                |
| Prefetchers        | Sequential access optimization |
| Branch prediction  | Traversal predictability       |
| Memory allocator   | Allocation overhead            |

Because of this, benchmarks may vary across systems.

---

# 11. Benchmarking vs Big-O

Big-O notation explains scalability.

Benchmarking explains execution reality.

Both are important.

Example:

| Operation         | Big-O | Runtime Reality       |
| ----------------- | ----- | --------------------- |
| Sequential access | O(n)  | Very efficient        |
| Random access     | O(1)  | Potentially expensive |
| Resize            | O(n)  | Rare but costly       |

---

# 12. Arrays and AI Systems

Modern AI systems rely heavily on array-like computation.

Examples:

* tensors,
* matrices,
* embeddings,
* GPU memory buffers.

Benchmarking arrays helps explain:

* tensor performance,
* GPU memory behavior,
* vectorized computation,
* batch processing efficiency.

Many AI workloads are fundamentally memory movement problems.

---

# 13. Important Systems Insight

Modern processors are extremely fast at arithmetic.

In many systems:

```text id="74c8k5"
memory movement dominates computation
```

Arrays expose this principle clearly.

Performance is often determined more by:

* data layout,
* traversal pattern,
* and cache behavior

than by arithmetic itself.

---

# 14. Final Takeaway

Benchmarking arrays transforms them from:

```text id="w7r7zm"
simple beginner data structures
```

into:

```text id="ryy5zc"
observable computational systems
```

Understanding benchmarks means understanding how algorithms interact with physical hardware.
