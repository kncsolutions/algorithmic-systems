/*
============================================================
Stacks as Computational Systems
Implementation.java
============================================================

Implementations:
    1. Array-Based Stack
    2. Linked-List-Based Stack

Operations:
    - push()
    - pop()
    - display()

Focus:
    - LIFO behavior
    - contiguous vs dynamic memory
    - stack growth behavior
============================================================
*/

public class Implementation {

    /*
    ########################################################
    ARRAY-BASED STACK
    ########################################################
    */

    static class ArrayStack {

        private int[] arr;

        private int top;

        private int capacity;

        /*
        ====================================================
        Constructor
        ====================================================
        */
        ArrayStack(int size) {

            capacity = size;

            arr = new int[capacity];

            top = -1;

            System.out.println(
                "Array Stack Initialized"
            );
        }

        /*
        ====================================================
        Push Operation
        ====================================================
        */
        void push(int value) {

            if(top == capacity - 1) {

                System.out.println(
                    "Stack Overflow"
                );

                return;
            }

            arr[++top] = value;

            System.out.println(
                "Pushed : " + value
            );
        }

        /*
        ====================================================
        Pop Operation
        ====================================================
        */
        void pop() {

            if(top == -1) {

                System.out.println(
                    "Stack Underflow"
                );

                return;
            }

            System.out.println(
                "Popped : " + arr[top]
            );

            top--;
        }

        /*
        ====================================================
        Display Stack
        ====================================================
        */
        void display() {

            if(top == -1) {

                System.out.println(
                    "Stack Empty"
                );

                return;
            }

            System.out.println(
                "\nArray Stack:"
            );

            for(int i = top; i >= 0; i--) {

                System.out.println(
                    "| " + arr[i] + " |"
                );
            }

            System.out.println("-----");
        }
    }

    /*
    ########################################################
    LINKED-LIST-BASED STACK
    ########################################################
    */

    static class LinkedListStack {

        class Node {

            int data;

            Node next;

            Node(int value) {

                data = value;

                next = null;
            }
        }

        private Node topNode;

        /*
        ====================================================
        Constructor
        ====================================================
        */
        LinkedListStack() {

            topNode = null;

            System.out.println(
                "Linked List Stack Initialized"
            );
        }

        /*
        ====================================================
        Push Operation
        ====================================================
        */
        void push(int value) {

            Node newNode = new Node(value);

            newNode.next = topNode;

            topNode = newNode;

            System.out.println(
                "Pushed : " + value
            );
        }

        /*
        ====================================================
        Pop Operation
        ====================================================
        */
        void pop() {

            if(topNode == null) {

                System.out.println(
                    "Stack Underflow"
                );

                return;
            }

            System.out.println(
                "Popped : " +
                topNode.data
            );

            topNode = topNode.next;
        }

        /*
        ====================================================
        Display Stack
        ====================================================
        */
        void display() {

            if(topNode == null) {

                System.out.println(
                    "Stack Empty"
                );

                return;
            }

            System.out.println(
                "\nLinked List Stack:"
            );

            Node temp = topNode;

            while(temp != null) {

                System.out.println(
                    "| " + temp.data + " |"
                );

                temp = temp.next;
            }

            System.out.println("-----");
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
        Array Stack Demonstration
        ====================================================
        */
        ArrayStack arrayStack =
            new ArrayStack(5);

        arrayStack.push(10);
        arrayStack.push(20);
        arrayStack.push(30);

        arrayStack.display();

        arrayStack.pop();

        arrayStack.display();

        System.out.println(
            "\n===================================="
        );

        /*
        ====================================================
        Linked List Stack Demonstration
        ====================================================
        */
        LinkedListStack linkedStack =
            new LinkedListStack();

        linkedStack.push(100);
        linkedStack.push(200);
        linkedStack.push(300);

        linkedStack.display();

        linkedStack.pop();

        linkedStack.display();
    }
}
