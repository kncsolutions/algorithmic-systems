/*
============================================================
Queues as Computational Systems
Benchmark.java
============================================================

Benchmarks:
    1. Array Queue Enqueue
    2. Array Queue Dequeue
    3. Linked List Queue Enqueue
    4. Linked List Queue Dequeue

Focus:
    - FIFO execution
    - contiguous memory
    - dynamic allocation
    - cache locality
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
    ARRAY QUEUE
    ########################################################
    */

    static class ArrayQueue {

        private int[] arr;

        private int front;

        private int rear;

        ArrayQueue(int size) {

            arr = new int[size];

            front = 0;

            rear = -1;
        }

        void enqueue(int value) {

            arr[++rear] = value;
        }

        void dequeue() {

            front++;
        }
    }

    /*
    ########################################################
    LINKED LIST QUEUE
    ########################################################
    */

    static class LinkedListQueue {

        class Node {

            int data;

            Node next;

            Node(int value) {

                data = value;
            }
        }

        Node frontNode;

        Node rearNode;

        void enqueue(int value) {

            Node newNode =
                new Node(value);

            if(rearNode == null) {

                frontNode = rearNode =
                    newNode;

            } else {

                rearNode.next = newNode;

                rearNode = newNode;
            }
        }

        void dequeue() {

            if(frontNode == null)
                return;

            frontNode = frontNode.next;

            if(frontNode == null)
                rearNode = null;
        }
    }

    /*
    ########################################################
    Array Queue Enqueue Benchmark
    ########################################################
    */

    static void arrayEnqueueBenchmark() {

        ArrayQueue queue =
            new ArrayQueue(N);

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            queue.enqueue(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Array Queue Enqueue]"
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
    Array Queue Dequeue Benchmark
    ########################################################
    */

    static void arrayDequeueBenchmark() {

        ArrayQueue queue =
            new ArrayQueue(N);

        for(int i = 0; i < N; i++) {
            queue.enqueue(i);
        }

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            queue.dequeue();
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Array Queue Dequeue]"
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
    Linked Queue Enqueue Benchmark
    ########################################################
    */

    static void linkedEnqueueBenchmark() {

        LinkedListQueue queue =
            new LinkedListQueue();

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            queue.enqueue(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Linked List Queue Enqueue]"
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
    Linked Queue Dequeue Benchmark
    ########################################################
    */

    static void linkedDequeueBenchmark() {

        LinkedListQueue queue =
            new LinkedListQueue();

        for(int i = 0; i < N; i++) {
            queue.enqueue(i);
        }

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            queue.dequeue();
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Linked List Queue Dequeue]"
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
            "QUEUE COMPUTATIONAL BENCHMARKS"
        );

        System.out.println(
            "====================================="
        );

        /*
        ====================================================
        Array Queue Benchmarks
        ====================================================
        */
        arrayEnqueueBenchmark();

        arrayDequeueBenchmark();

        /*
        ====================================================
        Linked Queue Benchmarks
        ====================================================
        */
        linkedEnqueueBenchmark();

        linkedDequeueBenchmark();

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