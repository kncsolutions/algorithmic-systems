/*
============================================================
Arrays as Computational Systems
Implementation.java
============================================================

Goal:
    Build a simple dynamic array implementation
    while exposing:

    - contiguous memory intuition
    - resizing behavior
    - memory movement
    - traversal systems behavior
    - computational observations

This implementation intentionally avoids
Java ArrayList internals to expose the
underlying computational ideas.
============================================================
*/

public class Implementation {

    /*
    ========================================================
    Dynamic Array
    ========================================================
    */
    static class DynamicArray {

        /*
        ====================================================
        Internal Storage
        ====================================================
        */
        private int[] data;

        private int size;

        private int capacity;

        /*
        ====================================================
        Constructor
        ====================================================
        */
        public DynamicArray() {

            capacity = 4;

            size = 0;

            data = new int[capacity];

            System.out.println("Dynamic Array Initialized");
            System.out.println("Initial Capacity : " + capacity);

            /*
            ------------------------------------------------
            Note:
                Java does not expose raw memory addresses
                directly like C++.

                JVM abstracts actual memory management.
            ------------------------------------------------
            */
        }

        /*
        ====================================================
        Resize Operation
        ====================================================

        Computational Idea:
            Allocate larger memory block
            Move old elements
            Replace reference

        Systems Observation:
            Resizing introduces memory movement cost.
        ====================================================
        */
        private void resize() {

            int newCapacity = capacity * 2;

            System.out.println("\n[RESIZE TRIGGERED]");
            System.out.println("Old Capacity : " + capacity);
            System.out.println("New Capacity : " + newCapacity);

            /*
            ------------------------------------------------
            Allocate New Array
            ------------------------------------------------
            */
            int[] newData = new int[newCapacity];

            /*
            ------------------------------------------------
            Copy Elements
            ------------------------------------------------
            */
            System.out.println("\nCopying Elements:");

            for(int i = 0; i < size; i++) {

                newData[i] = data[i];

                System.out.println(
                    "Copied " +
                    data[i] +
                    " to new array"
                );
            }

            /*
            ------------------------------------------------
            Replace Reference
            ------------------------------------------------
            */
            data = newData;

            capacity = newCapacity;

            System.out.println("[RESIZE COMPLETE]\n");
        }

        /*
        ====================================================
        Push Back
        ====================================================

        Sequential insertion is typically cache friendly.
        ====================================================
        */
        public void pushBack(int value) {

            if(size == capacity) {
                resize();
            }

            data[size] = value;

            System.out.println(
                "Inserted " +
                value +
                " at index " +
                size
            );

            size++;
        }

        /*
        ====================================================
        Get Element
        ====================================================

        Arrays support direct indexing.

        Access Complexity:
            O(1)
        ====================================================
        */
        public int get(int index) {

            if(index < 0 || index >= size) {

                System.out.println("Index Out Of Bounds");

                return -1;
            }

            return data[index];
        }

        /*
        ====================================================
        Insert At Index
        ====================================================

        Observation:
            Middle insertion requires shifting.
        ====================================================
        */
        public void insert(int index, int value) {

            if(index < 0 || index > size) {

                System.out.println("Invalid Index");

                return;
            }

            if(size == capacity) {
                resize();
            }

            System.out.println("\nShifting Elements Right:");

            for(int i = size; i > index; i--) {

                data[i] = data[i - 1];

                System.out.println(
                    "Moved element from " +
                    (i - 1) +
                    " to " +
                    i
                );
            }

            data[index] = value;

            size++;

            System.out.println(
                "Inserted " +
                value +
                " at index " +
                index
            );
        }

        /*
        ====================================================
        Delete At Index
        ====================================================

        Observation:
            Deletion also causes memory movement.
        ====================================================
        */
        public void erase(int index) {

            if(index < 0 || index >= size) {

                System.out.println("Invalid Index");

                return;
            }

            System.out.println("\nShifting Elements Left:");

            for(int i = index; i < size - 1; i++) {

                data[i] = data[i + 1];

                System.out.println(
                    "Moved element from " +
                    (i + 1) +
                    " to " +
                    i
                );
            }

            size--;

            System.out.println("Element Deleted");
        }

        /*
        ====================================================
        Traversal
        ====================================================

        Traversal demonstrates:
            - sequential access
            - predictable computation
            - contiguous layout behavior
        ====================================================
        */
        public void traverse() {

            System.out.println("\nArray Traversal:");

            for(int i = 0; i < size; i++) {

                System.out.println(
                    "Index : " +
                    i +
                    " | Value : " +
                    data[i]
                );
            }
        }

        /*
        ====================================================
        Metadata
        ====================================================
        */
        public void metadata() {

            System.out.println("\n[ARRAY METADATA]");

            System.out.println("Size     : " + size);
            System.out.println("Capacity : " + capacity);

            /*
            ------------------------------------------------
            JVM manages physical memory internally.
            ------------------------------------------------
            */
        }
    }

    /*
    ========================================================
    Main Driver
    ========================================================
    */
    public static void main(String[] args) {

        DynamicArray arr = new DynamicArray();

        /*
        ====================================================
        Sequential Insertions
        ====================================================
        */
        arr.pushBack(10);
        arr.pushBack(20);
        arr.pushBack(30);
        arr.pushBack(40);

        /*
        Trigger Resize
        */
        arr.pushBack(50);

        /*
        ====================================================
        Traversal
        ====================================================
        */
        arr.traverse();

        /*
        ====================================================
        Metadata
        ====================================================
        */
        arr.metadata();

        /*
        ====================================================
        Insert In Middle
        ====================================================
        */
        arr.insert(2, 99);

        arr.traverse();

        /*
        ====================================================
        Delete Operation
        ====================================================
        */
        arr.erase(3);

        arr.traverse();

        /*
        ====================================================
        Direct Access
        ====================================================
        */
        System.out.println(
            "\nElement At Index 2 : " +
            arr.get(2)
        );
    }
}