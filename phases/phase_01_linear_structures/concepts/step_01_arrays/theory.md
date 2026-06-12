# theory.md

# Arrays — Foundations of Contiguous Computation

## 1. Introduction

Arrays are one of the most fundamental computational structures in computer science.

An array stores elements in contiguous memory locations, allowing predictable and efficient access patterns.

Unlike abstract mathematical containers, arrays are deeply connected to:

* hardware architecture,
* CPU caches,
* memory systems,
* and runtime performance.

Arrays are not merely “collections of values.”

They are:

> contiguous computational memory systems.

---

## 2. Why Arrays Exist

Modern processors are optimized for predictable memory access.

Arrays support:

* sequential traversal,
* efficient indexing,
* vectorized computation,
* hardware prefetching,
* and cache locality.

Because of this, arrays dominate:

* scientific computing,
* databases,
* graphics systems,
* AI frameworks,
* and operating systems.

---

## 3. Contiguous Memory Layout

Array elements are stored sequentially in memory.

Example:

```text
Index:    0   1   2   3
Value:   10  20  30  40
Address:
1000
1004
1008
1012
```

Each element occupies fixed-size memory.

Address computation follows:

\text{address}(A[i]) = \text{base}(A) + i \times \text{sizeof}(T)

This enables direct access without traversal.

---

## 4. Static Arrays

Static arrays have fixed size.

Example:

```cpp
int arr[5];
```

Characteristics:

* allocated once,
* contiguous memory,
* fast indexing,
* predictable layout.

Limitation:

* cannot resize dynamically.

---

## 5. Dynamic Arrays

Dynamic arrays allocate memory on the heap.

Examples:

* `std::vector` in C++,
* `ArrayList` in Java.

Dynamic arrays grow by:

1. allocating larger memory,
2. copying old elements,
3. releasing old memory.

This introduces resizing overhead.

---

## 6. Traversal

Traversal is one of the most important array operations.

Sequential traversal benefits from:

* spatial locality,
* cache prefetching,
* predictable memory access.

Example:

```cpp
for(int i = 0; i < n; i++) {
    sum += arr[i];
}
```

---

## 7. Insertions and Deletions

Middle insertion requires shifting elements.

Example:

```text
[1, 2, 4, 5]
Insert 3 at index 2

[1, 2, 3, 4, 5]
```

This movement creates computational cost.

---

## 8. Arrays in Modern Computing

Arrays form the basis of:

* tensors,
* matrices,
* image buffers,
* GPU memory systems,
* embedding tables,
* and vector databases.

Modern AI systems are heavily array-oriented.

---

## 9. Key Takeaways

Arrays are important because they optimize:

* memory locality,
* traversal efficiency,
* predictable computation,
* and hardware utilization.

Understanding arrays means understanding the foundations of modern computation.
