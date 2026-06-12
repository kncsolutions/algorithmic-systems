/*
============================================================
Linked Lists as Computational Systems
Benchmark.java
============================================================

Benchmarks:
    - Traversal
    - Front Insertion
    - Random Access Simulation
    - Reversal

Focus:
    - pointer chasing
    - cache locality
    - traversal overhead
============================================================
*/

public class Benchmark {

    static final int N = 1_000_000;

    /*
    ########################################################
    Singly Linked List
    ########################################################
    */

    static class SinglyLinkedList {

        class Node {

            int data;
            Node next;

            Node(int value) {
                data = value;
            }
        }

        Node head;

        void insertFront(int value) {

            Node newNode = new Node(value);

            newNode.next = head;

            head = newNode;
        }

        long traverse() {

            long sum = 0;

            Node temp = head;

            while(temp != null) {

                sum += temp.data;

                temp = temp.next;
            }

            return sum;
        }

        int get(int index) {

            Node temp = head;

            for(int i = 0; i < index && temp != null; i++) {
                temp = temp.next;
            }

            if(temp == null)
                return -1;

            return temp.data;
        }

        void reverse() {

            Node prev = null;
            Node current = head;
            Node next;

            while(current != null) {

                next = current.next;

                current.next = prev;

                prev = current;

                current = next;
            }

            head = prev;
        }
    }

    /*
    ########################################################
    Traversal Benchmark
    ########################################################
    */

    static void traversalBenchmark(
        SinglyLinkedList list
    ) {

        long start = System.nanoTime();

        list.traverse();

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Traversal Benchmark]"
        );

        System.out.println(
            "Time : " + duration + " ms"
        );
    }

    /*
    ########################################################
    Front Insertion Benchmark
    ########################################################
    */

    static void insertionBenchmark() {

        SinglyLinkedList list =
            new SinglyLinkedList();

        long start = System.nanoTime();

        for(int i = 0; i < N; i++) {
            list.insertFront(i);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Front Insertion Benchmark]"
        );

        System.out.println(
            "Operations : " + N
        );

        System.out.println(
            "Time       : " + duration + " ms"
        );
    }

    /*
    ########################################################
    Random Access Benchmark
    ########################################################
    */

    static void randomAccessBenchmark(
        SinglyLinkedList list
    ) {

        long start = System.nanoTime();

        long sum = 0;

        for(int i = 0; i < 10000; i++) {

            int index =
                (int)(Math.random() * N);

            sum += list.get(index);
        }

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000_000.0;

        System.out.println(
            "\n[Random Access Benchmark]"
        );

        System.out.println(
            "Time : " + duration + " ms"
        );
    }

    /*
    ########################################################
    Reversal Benchmark
    ########################################################
    */

    static void reversalBenchmark(
        SinglyLinkedList list
    ) {

        long start = System.nanoTime();

        list.reverse();

        long end = System.nanoTime();

        double duration =
            (end - start) / 1_000.0;

        System.out.println(
            "\n[Reversal Benchmark]"
        );

        System.out.println(
            "Time : " + duration +
            " microseconds"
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
            "LINKED LIST COMPUTATIONAL BENCHMARKS"
        );

        System.out.println(
            "====================================="
        );

        SinglyLinkedList list =
            new SinglyLinkedList();

        for(int i = 0; i < N; i++) {
            list.insertFront(i);
        }

        System.out.println(
            "\nLinked List Initialized"
        );

        System.out.println(
            "Node Count : " + N
        );

        traversalBenchmark(list);

        randomAccessBenchmark(list);

        reversalBenchmark(list);

        insertionBenchmark();

        System.out.println(
            "\nBenchmark Complete"
        );
    }
}
