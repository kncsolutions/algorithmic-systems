/*
============================================================
Linked Lists as Computational Systems
Implementation.java
============================================================

Contains:
    1. Singly Linked List
    2. Doubly Linked List
    3. Circular Linked List

Operations:
    - Insert Front
    - Insert End
    - Insert Middle
    - Delete Front
    - Delete End
    - Delete Middle
    - Traversal
    - Reversal
============================================================
*/

public class Implementation {

    /*
    ########################################################
    SINGLY LINKED LIST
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

        void insertEnd(int value) {

            Node newNode = new Node(value);

            if(head == null) {
                head = newNode;
                return;
            }

            Node temp = head;

            while(temp.next != null)
                temp = temp.next;

            temp.next = newNode;
        }

        void insertMiddle(int position, int value) {

            if(position == 0) {
                insertFront(value);
                return;
            }

            Node temp = head;

            for(int i = 0; i < position - 1 && temp != null; i++) {
                temp = temp.next;
            }

            if(temp == null)
                return;

            Node newNode = new Node(value);

            newNode.next = temp.next;

            temp.next = newNode;
        }

        void deleteFront() {

            if(head == null)
                return;

            head = head.next;
        }

        void deleteEnd() {

            if(head == null)
                return;

            if(head.next == null) {
                head = null;
                return;
            }

            Node temp = head;

            while(temp.next.next != null)
                temp = temp.next;

            temp.next = null;
        }

        void deleteMiddle(int position) {

            if(head == null)
                return;

            if(position == 0) {
                deleteFront();
                return;
            }

            Node temp = head;

            for(int i = 0; i < position - 1 && temp.next != null; i++) {
                temp = temp.next;
            }

            if(temp.next == null)
                return;

            temp.next = temp.next.next;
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

        void traverse() {

            Node temp = head;

            System.out.print("SLL: ");

            while(temp != null) {

                System.out.print(temp.data + " -> ");

                temp = temp.next;
            }

            System.out.println("NULL");
        }
    }

    /*
    ########################################################
    DOUBLY LINKED LIST
    ########################################################
    */

    static class DoublyLinkedList {

        class Node {

            int data;

            Node prev;
            Node next;

            Node(int value) {
                data = value;
            }
        }

        Node head;

        void insertFront(int value) {

            Node newNode = new Node(value);

            newNode.next = head;

            if(head != null)
                head.prev = newNode;

            head = newNode;
        }

        void insertEnd(int value) {

            Node newNode = new Node(value);

            if(head == null) {
                head = newNode;
                return;
            }

            Node temp = head;

            while(temp.next != null)
                temp = temp.next;

            temp.next = newNode;

            newNode.prev = temp;
        }

        void insertMiddle(int position, int value) {

            if(position == 0) {
                insertFront(value);
                return;
            }

            Node temp = head;

            for(int i = 0; i < position - 1 && temp != null; i++) {
                temp = temp.next;
            }

            if(temp == null)
                return;

            Node newNode = new Node(value);

            newNode.next = temp.next;

            if(temp.next != null)
                temp.next.prev = newNode;

            temp.next = newNode;

            newNode.prev = temp;
        }

        void deleteFront() {

            if(head == null)
                return;

            head = head.next;

            if(head != null)
                head.prev = null;
        }

        void deleteEnd() {

            if(head == null)
                return;

            if(head.next == null) {
                head = null;
                return;
            }

            Node temp = head;

            while(temp.next != null)
                temp = temp.next;

            temp.prev.next = null;
        }

        void deleteMiddle(int position) {

            if(head == null)
                return;

            if(position == 0) {
                deleteFront();
                return;
            }

            Node temp = head;

            for(int i = 0; i < position && temp != null; i++) {
                temp = temp.next;
            }

            if(temp == null)
                return;

            temp.prev.next = temp.next;

            if(temp.next != null)
                temp.next.prev = temp.prev;
        }

        void reverse() {

            Node current = head;
            Node temp = null;

            while(current != null) {

                temp = current.prev;

                current.prev = current.next;

                current.next = temp;

                current = current.prev;
            }

            if(temp != null)
                head = temp.prev;
        }

        void traverse() {

            Node temp = head;

            System.out.print("DLL: ");

            while(temp != null) {

                System.out.print(temp.data + " <-> ");

                temp = temp.next;
            }

            System.out.println("NULL");
        }
    }

    /*
    ########################################################
    CIRCULAR LINKED LIST
    ########################################################
    */

    static class CircularLinkedList {

        class Node {

            int data;
            Node next;

            Node(int value) {
                data = value;
            }
        }

        Node head;

        void insertEnd(int value) {

            Node newNode = new Node(value);

            if(head == null) {

                head = newNode;

                head.next = head;

                return;
            }

            Node temp = head;

            while(temp.next != head)
                temp = temp.next;

            temp.next = newNode;

            newNode.next = head;
        }

        void insertFront(int value) {

            Node newNode = new Node(value);

            if(head == null) {

                head = newNode;

                head.next = head;

                return;
            }

            Node temp = head;

            while(temp.next != head)
                temp = temp.next;

            newNode.next = head;

            temp.next = newNode;

            head = newNode;
        }

        void traverse() {

            if(head == null)
                return;

            Node temp = head;

            System.out.print("CLL: ");

            do {

                System.out.print(temp.data + " -> ");

                temp = temp.next;

            } while(temp != head);

            System.out.println("(HEAD)");
        }
    }

    /*
    ########################################################
    MAIN DRIVER
    ########################################################
    */

    public static void main(String[] args) {

        SinglyLinkedList sll = new SinglyLinkedList();

        sll.insertEnd(10);
        sll.insertEnd(20);
        sll.insertFront(5);
        sll.insertMiddle(1, 15);

        sll.traverse();

        sll.reverse();

        sll.traverse();

        System.out.println();

        DoublyLinkedList dll = new DoublyLinkedList();

        dll.insertEnd(100);
        dll.insertFront(50);

        dll.traverse();

        dll.reverse();

        dll.traverse();

        System.out.println();

        CircularLinkedList cll = new CircularLinkedList();

        cll.insertEnd(1);
        cll.insertEnd(2);
        cll.insertFront(0);

        cll.traverse();
    }
}
