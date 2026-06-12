# memory_behavior.md

# Memory Behavior of Arrays

## 1. Arrays and Memory

Arrays store elements in contiguous memory blocks.

This layout enables predictable access patterns.

Memory organization strongly affects runtime performance.

---

## 2. Stack Allocation

Example:

```cpp
int arr[100];
```

Characteristics:

* allocated on stack,
* fixed size,
* fast allocation,
* automatic cleanup.

Limitations:

* limited stack space,
* lifetime tied to scope.

---

## 3. Heap Allocation

Example:

```cpp
int* arr = new int[100];
```

Characteristics:

* dynamic size,
* manual memory management,
* larger memory capacity.

Heap allocation is slower than stack allocation.

---

## 4. Address Arithmetic

Array indexing relies on arithmetic instead of traversal.

\text{address}(A[i]) = \text{base}(A) + i \times \text{sizeof}(T)

This makes random access efficient.

---

## 5. Cache Lines

Memory is transferred in blocks called cache lines.

Typical cache line:

```text
64 bytes
```

Multiple array elements fit inside one cache line.

Sequential access benefits heavily from this behavior.

---

## 6. Spatial Locality

Accessing nearby elements improves cache efficiency.

Example:

```cpp
arr[0], arr[1], arr[2]
```

Random access reduces locality.

---

## 7. Dynamic Resizing

Dynamic arrays occasionally resize.

Resizing process:

1. allocate larger block,
2. copy elements,
3. free old block.

This operation is expensive.

However, infrequent resizing enables amortized efficiency.

---

## 8. Fragmentation

Heap allocations may become fragmented over time.

Fragmentation can reduce memory efficiency and cache performance.

Contiguous arrays minimize fragmentation internally.

---

## 9. Memory Movement

Many array operations involve copying memory.

Examples:

* insertion,
* deletion,
* resizing.

Memory movement is often more expensive than arithmetic itself.

---

## 10. Modern Computing Relevance

Modern AI systems depend heavily on efficient memory layouts.

Arrays provide:

* contiguous tensor storage,
* efficient GPU transfer,
* optimized batch computation,
* and high-throughput traversal.

Understanding memory behavior is essential for systems engineering.
