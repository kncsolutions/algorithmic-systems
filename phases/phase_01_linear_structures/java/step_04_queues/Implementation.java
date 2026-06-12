/*
============================================================
Queues as Computational Systems
Implementation.java
============================================================

Implementations:
    1. Array-Based Queue
    2. Linked-List-Based Queue

Operations:
    - enqueue()
    - dequeue()
    - display()

Focus:
    - FIFO behavior
    - sequential processing
    - memory organization
============================================================
*/

public class Implementation {

    /*
    ########################################################
    ARRAY-BASED QUEUE
    ########################################################
    */

    static class ArrayQueue {

        private int[] arr;

        private int front;

        private int rear;

        private int capacity;

        /*
        ====================================================
        Constructor
        ====================================================
        */
        ArrayQueue(int size) {

            capacity = size;

            arr = new int[capacity];

            front = 0;

            rear = -1;

            System.out.println(
                "Array Queue Initialized"
            );
        }

        /*
        ====================================================
        Enqueue
        ====================================================
        */
        void enqueue(int value) {

            if(rear == capacity - 1) {

                System.out.println(
                    "Queue Overflow"
                );

                return;
            }

            arr[++rear] = value;

            System.out.println(
                "Enqueued : " + value
            );
        }

        /*
        ====================================================
        Dequeue
        ====================================================
        */
        void dequeue() {

            if(front > rear) {

                System.out.println(
                    "Queue Underflow"
                );

                return;
            }

            System.out.println(
                "Dequeued : " +
                arr[front]
            );

            front++;
        }

        /*
        ====================================================
        Display Queue
        ====================================================
        */
        void display() {

            if(front > rear) {

                System.out.println(
                    "Queue Empty"
                );

                return;
            }

            System.out.println(
                "\nArray Queue:"
            );

            for(int i = front; i <= rear; i++) {

                System.out.print(
                    arr[i] + " "
                );
            }

            System.out.println();
        }
    }

    /*
    ########################################################
    LINKED-LIST-BASED QUEUE
    ########################################################
    */

    static class LinkedListQueue {

        class Node {

            int data;

            Node next;

            Node(int value) {

                data = value;

                next = null;
            }
        }

        private Node frontNode;

        private Node rearNode;

        /*
        ====================================================
        Constructor
        ====================================================
        */
        LinkedListQueue() {

            frontNode = null;

            rearNode = null;

            System.out.println(
                "Linked List Queue Initialized"
            );
        }

        /*
        ====================================================
        Enqueue
        ====================================================
        */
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

            System.out.println(
                "Enqueued : " + value
            );
        }

        /*
        ====================================================
        Dequeue
        ====================================================
        */
        void dequeue() {

            if(frontNode == null) {

                System.out.println(
                    "Queue Underflow"
                );

                return;
            }

            System.out.println(
                "Dequeued : " +
                frontNode.data
            );

            frontNode = frontNode.next;

            if(frontNode == null)
                rearNode = null;
        }

        /*
        ====================================================
        Display Queue
        ====================================================
        */
        void display() {

            if(frontNode == null) {

                System.out.println(
                    "Queue Empty"
                );

                return;
            }

            System.out.println(
                "\nLinked List Queue:"
            );

            Node temp = frontNode;

            while(temp != null) {

                System.out.print(
                    temp.data + " "
                );

                temp = temp.next;
            }

            System.out.println();
        }
    }

    /*
    ########################################################
    MAIN DRIVER
    ########################################################
    */

    public static void main(String[] args) {

        /*
        ====================================================
        Array Queue Demonstration
        ====================================================
        */
        ArrayQueue arrayQueue =
            new ArrayQueue(5);

        arrayQueue.enqueue(10);
        arrayQueue.enqueue(20);
        arrayQueue.enqueue(30);

        arrayQueue.display();

        arrayQueue.dequeue();

        arrayQueue.display();

        System.out.println(
            "\n===================================="
        );

        /*
        ====================================================
        Linked Queue Demonstration
        ====================================================
        */
        LinkedListQueue linkedQueue =
            new LinkedListQueue();

        linkedQueue.enqueue(100);
        linkedQueue.enqueue(200);
        linkedQueue.enqueue(300);

        linkedQueue.display();

        linkedQueue.dequeue();

        linkedQueue.display();
    }
}
