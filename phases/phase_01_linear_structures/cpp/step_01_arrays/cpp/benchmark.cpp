/*
============================================================
Arrays as Computational Systems
benchmark.cpp
============================================================

Goal:
    Benchmark array behavior under different
    computational access patterns.

Topics:
    - Sequential Traversal
    - Reverse Traversal
    - Strided Traversal
    - Random Access
    - Dynamic Resizing Cost

Systems Concepts:
    - Cache locality
    - Spatial locality
    - Memory bandwidth
    - Cache misses
    - Traversal efficiency
    - Allocation overhead

This benchmark intentionally uses raw arrays
to expose hardware-oriented behavior.
============================================================
*/

#include <iostream>
#include <chrono>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;
using namespace chrono;


/*
============================================================
Benchmark Configuration
============================================================
*/

const int ARRAY_SIZE = 10'000'000;


/*
============================================================
Sequential Traversal Benchmark
============================================================

Observation:
    Best cache locality.

CPU prefetchers work efficiently.
============================================================
*/
void sequential_traversal(int* arr) {

    volatile long long sum = 0;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < ARRAY_SIZE; i++) {
        sum += arr[i];
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Sequential Traversal]\n";
    cout << "Time : " << duration.count() << " ms\n";
}


/*
============================================================
Reverse Traversal Benchmark
============================================================

Observation:
    Still cache friendly,
    but slightly less predictable.
============================================================
*/
void reverse_traversal(int* arr) {

    volatile long long sum = 0;

    auto start = high_resolution_clock::now();

    for(int i = ARRAY_SIZE - 1; i >= 0; i--) {
        sum += arr[i];
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Reverse Traversal]\n";
    cout << "Time : " << duration.count() << " ms\n";
}


/*
============================================================
Strided Traversal Benchmark
============================================================

Observation:
    Larger stride reduces spatial locality.

More cache lines are skipped.
============================================================
*/
void strided_traversal(int* arr, int stride) {

    volatile long long sum = 0;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < ARRAY_SIZE; i += stride) {
        sum += arr[i];
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Strided Traversal]\n";
    cout << "Stride : " << stride << endl;
    cout << "Time   : " << duration.count() << " ms\n";
}


/*
============================================================
Random Access Benchmark
============================================================

Observation:
    Random memory access destroys locality.

Cache misses increase dramatically.
============================================================
*/
void random_access(int* arr) {

    volatile long long sum = 0;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < ARRAY_SIZE; i++) {

        int random_index = rand() % ARRAY_SIZE;

        sum += arr[random_index];
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Random Access]\n";
    cout << "Time : " << duration.count() << " ms\n";
}


/*
============================================================
Dynamic Array Growth Benchmark
============================================================

Observation:
    Resizing creates allocation and copy cost.

Amortized growth emerges because resizing
does not occur every insertion.
============================================================
*/
void dynamic_growth_benchmark() {

    vector<int> dynamic_array;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < ARRAY_SIZE; i++) {
        dynamic_array.push_back(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Dynamic Growth Benchmark]\n";
    cout << "Final Size     : "
         << dynamic_array.size()
         << endl;

    cout << "Final Capacity : "
         << dynamic_array.capacity()
         << endl;

    cout << "Time           : "
         << duration.count()
         << " ms\n";
}


/*
============================================================
Memory Allocation Benchmark
============================================================

Observation:
    Allocation itself has computational cost.

Large contiguous memory blocks become
harder to allocate over time.
============================================================
*/
void allocation_benchmark() {

    auto start = high_resolution_clock::now();

    int* arr = new int[ARRAY_SIZE];

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<microseconds>(end - start);

    cout << "\n[Allocation Benchmark]\n";
    cout << "Allocation Time : "
         << duration.count()
         << " microseconds\n";

    delete[] arr;
}


/*
============================================================
Main Benchmark Driver
============================================================
*/
int main() {

    srand(time(0));

    cout << "=====================================\n";
    cout << "ARRAY COMPUTATIONAL BENCHMARKS\n";
    cout << "=====================================\n";

    /*
    ========================================================
    Allocate Large Contiguous Block
    ========================================================
    */
    int* arr = new int[ARRAY_SIZE];

    /*
    Initialize Array
    */
    for(int i = 0; i < ARRAY_SIZE; i++) {
        arr[i] = i;
    }

    cout << "\nArray Initialized\n";
    cout << "Array Size : "
         << ARRAY_SIZE
         << endl;

    /*
    ========================================================
    Traversal Benchmarks
    ========================================================
    */
    sequential_traversal(arr);

    reverse_traversal(arr);

    strided_traversal(arr, 16);

    strided_traversal(arr, 64);

    random_access(arr);

    /*
    ========================================================
    Allocation Benchmark
    ========================================================
    */
    allocation_benchmark();

    /*
    ========================================================
    Dynamic Growth Benchmark
    ========================================================
    */
    dynamic_growth_benchmark();

    /*
    ========================================================
    Cleanup
    ========================================================
    */
    delete[] arr;

    cout << "\nBenchmark Complete\n";

    return 0;
}
