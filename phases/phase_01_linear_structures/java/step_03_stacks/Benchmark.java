/*
============================================================
Stacks as Computational Systems
Benchmark.java
============================================================

Benchmarks:
    1. Array Stack Push
    2. Array Stack Pop
    3. Linked List Stack Push
    4. Linked List Stack Pop

Focus:
    - contiguous memory
    - dynamic allocation
    - cache locality
    - allocation overhead
============================================================
*/

public class Benchmark {

    /*
    ========================================================
    Benchmark Configuration
    ========================================================
    */

    static final int N = 1_000_000;

    /*
    ########################################################
    ARRAY STACK
    ########################################################
    */

    static class ArrayStack {

        private int[] arr;

        private int top;

        ArrayStack(int size) {

            arr = new int[size];

            top = -1;
        }

        void push(int value) {

            arr[++top] = value;
        }

        void pop() {

            top--;
        }
    }

    /*
    ########################################################
    LINKED LIST STACK
    ########################################################
    */

    static class LinkedListStack {

        class Node {

            int data;

            Node next;

            Node(int value) {

                data = value;
            }
        }

        Node topNode;

        void push(int value) {

            Node newNode = new Node(value);

            newNode.next = topNode;

            topNode = newNode;
        }

        void pop() {

            if(topNode == null)
                return;

            topNode = topNode.next;
        }
    }

    /*
    ########################################################
    Array Stack Push Benchmark
    ########################################################
    */

    static void arrayPushBenchmark() {

        ArrayStack stack =
            new ArrayStack(N);

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            stack.push(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Array Stack Push]"
        );

        System.out.println(
            "Operations : " + N
        );

        System.out.println(
            "Time       : " +
            duration + " ms"
        );
    }

    /*
    ########################################################
    Array Stack Pop Benchmark
    ########################################################
    */

    static void arrayPopBenchmark() {

        ArrayStack stack =
            new ArrayStack(N);

        for(int i = 0; i < N; i++) {
            stack.push(i);
        }

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            stack.pop();
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Array Stack Pop]"
        );

        System.out.println(
            "Operations : " + N
        );

        System.out.println(
            "Time       : " +
            duration + " ms"
        );
    }

    /*
    ########################################################
    Linked List Push Benchmark
    ########################################################
    */

    static void linkedPushBenchmark() {

        LinkedListStack stack =
            new LinkedListStack();

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            stack.push(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Linked List Stack Push]"
        );

        System.out.println(
            "Operations : " + N
        );

        System.out.println(
            "Time       : " +
            duration + " ms"
        );
    }

    /*
    ########################################################
    Linked List Pop Benchmark
    ########################################################
    */

    static void linkedPopBenchmark() {

        LinkedListStack stack =
            new LinkedListStack();

        for(int i = 0; i < N; i++) {
            stack.push(i);
        }

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            stack.pop();
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Linked List Stack Pop]"
        );

        System.out.println(
            "Operations : " + N
        );

        System.out.println(
            "Time       : " +
            duration + " ms"
        );
    }

    /*
    ########################################################
    MAIN DRIVER
    ########################################################
    */

    public static void main(String[] args) {

        System.out.println(
            "====================================="
        );

        System.out.println(
            "STACK COMPUTATIONAL BENCHMARKS"
        );

        System.out.println(
            "====================================="
        );

        /*
        ====================================================
        Array Stack Benchmarks
        ====================================================
        */
        arrayPushBenchmark();

        arrayPopBenchmark();

        /*
        ====================================================
        Linked List Stack Benchmarks
        ====================================================
        */
        linkedPushBenchmark();

        linkedPopBenchmark();

        /*
        ====================================================
        Benchmark Complete
        ====================================================
        */
        System.out.println(
            "\nBenchmark Complete"
        );
    }
}