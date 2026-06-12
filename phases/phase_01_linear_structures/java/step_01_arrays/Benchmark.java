/*
============================================================
Arrays as Computational Systems
Benchmark.java
============================================================

Goal:
    Benchmark array behavior under different
    computational access patterns.

Topics:
    - Sequential Traversal
    - Reverse Traversal
    - Strided Traversal
    - Random Access
    - Dynamic Growth
    - Allocation Cost

Systems Concepts:
    - Cache locality
    - Spatial locality
    - Memory bandwidth
    - Cache misses
    - Traversal efficiency
    - Allocation overhead

This benchmark intentionally uses primitive arrays
to expose hardware-oriented computational behavior.
============================================================
*/

import java.util.ArrayList;
import java.util.Random;

public class Benchmark {

    /*
    ========================================================
    Benchmark Configuration
    ========================================================
    */
    static final int ARRAY_SIZE = 10_000_000;

    /*
    ========================================================
    Sequential Traversal Benchmark
    ========================================================

    Observation:
        Best cache locality.

        Hardware prefetchers work efficiently.
    ========================================================
    */
    static void sequentialTraversal(int[] arr) {

        long sum = 0;

        long start = System.nanoTime();

        for(int i = 0; i < ARRAY_SIZE; i++) {
            sum += arr[i];
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println("\n[Sequential Traversal]");
        System.out.println("Time : " + duration + " ms");
    }

    /*
    ========================================================
    Reverse Traversal Benchmark
    ========================================================

    Observation:
        Still cache friendly due to contiguous memory.
    ========================================================
    */
    static void reverseTraversal(int[] arr) {

        long sum = 0;

        long start = System.nanoTime();

        for(int i = ARRAY_SIZE - 1; i >= 0; i--) {
            sum += arr[i];
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println("\n[Reverse Traversal]");
        System.out.println("Time : " + duration + " ms");
    }

    /*
    ========================================================
    Strided Traversal Benchmark
    ========================================================

    Observation:
        Larger strides reduce spatial locality.
    ========================================================
    */
    static void stridedTraversal(
        int[] arr,
        int stride
    ) {

        long sum = 0;

        long start = System.nanoTime();

        for(int i = 0; i < ARRAY_SIZE; i += stride) {
            sum += arr[i];
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println("\n[Strided Traversal]");
        System.out.println("Stride : " + stride);
        System.out.println("Time   : " + duration + " ms");
    }

    /*
    ========================================================
    Random Access Benchmark
    ========================================================

    Observation:
        Random access destroys cache locality.

        Cache misses increase dramatically.
    ========================================================
    */
    static void randomAccess(int[] arr) {

        Random random = new Random();

        long sum = 0;

        long start = System.nanoTime();

        for(int i = 0; i < ARRAY_SIZE; i++) {

            int randomIndex =
                random.nextInt(ARRAY_SIZE);

            sum += arr[randomIndex];
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println("\n[Random Access]");
        System.out.println("Time : " + duration + " ms");
    }

    /*
    ========================================================
    Dynamic Growth Benchmark
    ========================================================

    Observation:
        ArrayList occasionally resizes internally.

        Resizing creates allocation and copy cost.
    ========================================================
    */
    static void dynamicGrowthBenchmark() {

        ArrayList<Integer> dynamicArray =
            new ArrayList<>();

        long start = System.nanoTime();

        for(int i = 0; i < ARRAY_SIZE; i++) {
            dynamicArray.add(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println("\n[Dynamic Growth Benchmark]");

        System.out.println(
            "Final Size : " +
            dynamicArray.size()
        );

        System.out.println(
            "Time       : " +
            duration +
            " ms"
        );
    }

    /*
    ========================================================
    Allocation Benchmark
    ========================================================

    Observation:
        Allocation itself has computational cost.

        JVM allocation is optimized heavily but still
        interacts with heap management and GC systems.
    ========================================================
    */
    static void allocationBenchmark() {

        long start = System.nanoTime();

        int[] arr = new int[ARRAY_SIZE];

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000.0;

        System.out.println("\n[Allocation Benchmark]");

        System.out.println(
            "Allocation Time : " +
            duration +
            " microseconds"
        );

        /*
        ----------------------------------------------------
        Allow JVM to reclaim memory later.
        ----------------------------------------------------
        */
        arr = null;
    }

    /*
    ========================================================
    Main Benchmark Driver
    ========================================================
    */
    public static void main(String[] args) {

        System.out.println(
            "====================================="
        );

        System.out.println(
            "ARRAY COMPUTATIONAL BENCHMARKS"
        );

        System.out.println(
            "====================================="
        );

        /*
        ====================================================
        Allocate Large Contiguous Array
        ====================================================
        */
        int[] arr = new int[ARRAY_SIZE];

        /*
        ====================================================
        Initialize Array
        ====================================================
        */
        for(int i = 0; i < ARRAY_SIZE; i++) {
            arr[i] = i;
        }

        System.out.println("\nArray Initialized");

        System.out.println(
            "Array Size : " +
            ARRAY_SIZE
        );

        /*
        ====================================================
        Traversal Benchmarks
        ====================================================
        */
        sequentialTraversal(arr);

        reverseTraversal(arr);

        stridedTraversal(arr, 16);

        stridedTraversal(arr, 64);

        randomAccess(arr);

        /*
        ====================================================
        Allocation Benchmark
        ====================================================
        */
        allocationBenchmark();

        /*
        ====================================================
        Dynamic Growth Benchmark
        ====================================================
        */
        dynamicGrowthBenchmark();

        /*
        ====================================================
        Benchmark Complete
        ====================================================
        */
        System.out.println("\nBenchmark Complete");
    }
}
