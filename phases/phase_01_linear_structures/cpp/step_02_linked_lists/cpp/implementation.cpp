/*
============================================================
Linked Lists as Computational Systems
implementation.cpp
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

Focus:
    - pointer behavior
    - memory connectivity
    - traversal systems
    - structural flexibility
============================================================
*/

#include <iostream>

using namespace std;

/*
############################################################
SINGLY LINKED LIST
############################################################
*/

class SinglyLinkedList {

private:

    struct Node {

        int data;
        Node* next;

        Node(int value) {
            data = value;
            next = nullptr;
        }
    };

    Node* head;

public:

    SinglyLinkedList() {
        head = nullptr;
    }

    /*
    ========================================================
    Insert At Front
    ========================================================
    */
    void insertFront(int value) {

        Node* newNode = new Node(value);

        newNode->next = head;

        head = newNode;
    }

    /*
    ========================================================
    Insert At End
    ========================================================
    */
    void insertEnd(int value) {

        Node* newNode = new Node(value);

        if(head == nullptr) {

            head = newNode;

            return;
        }

        Node* temp = head;

        while(temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    /*
    ========================================================
    Insert At Position
    ========================================================
    */
    void insertMiddle(int position, int value) {

        if(position == 0) {
            insertFront(value);
            return;
        }

        Node* newNode = new Node(value);

        Node* temp = head;

        for(int i = 0; i < position - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if(temp == nullptr) return;

        newNode->next = temp->next;

        temp->next = newNode;
    }

    /*
    ========================================================
    Delete Front
    ========================================================
    */
    void deleteFront() {

        if(head == nullptr) return;

        Node* temp = head;

        head = head->next;

        delete temp;
    }

    /*
    ========================================================
    Delete End
    ========================================================
    */
    void deleteEnd() {

        if(head == nullptr) return;

        if(head->next == nullptr) {

            delete head;

            head = nullptr;

            return;
        }

        Node* temp = head;

        while(temp->next->next != nullptr) {
            temp = temp->next;
        }

        delete temp->next;

        temp->next = nullptr;
    }

    /*
    ========================================================
    Delete Middle
    ========================================================
    */
    void deleteMiddle(int position) {

        if(head == nullptr) return;

        if(position == 0) {
            deleteFront();
            return;
        }

        Node* temp = head;

        for(int i = 0; i < position - 1 && temp->next != nullptr; i++) {
            temp = temp->next;
        }

        if(temp->next == nullptr) return;

        Node* deleteNode = temp->next;

        temp->next = deleteNode->next;

        delete deleteNode;
    }

    /*
    ========================================================
    Traversal
    ========================================================
    */
    void traverse() {

        Node* temp = head;

        cout << "SLL: ";

        while(temp != nullptr) {

            cout << temp->data << " -> ";

            temp = temp->next;
        }

        cout << "NULL\n";
    }

    /*
    ========================================================
    Reverse Linked List
    ========================================================
    */
    void reverse() {

        Node* prev = nullptr;

        Node* current = head;

        Node* next = nullptr;

        while(current != nullptr) {

            next = current->next;

            current->next = prev;

            prev = current;

            current = next;
        }

        head = prev;
    }
};

/*
############################################################
DOUBLY LINKED LIST
############################################################
*/

class DoublyLinkedList {

private:

    struct Node {

        int data;

        Node* prev;
        Node* next;

        Node(int value) {

            data = value;

            prev = nullptr;
            next = nullptr;
        }
    };

    Node* head;

public:

    DoublyLinkedList() {
        head = nullptr;
    }

    /*
    ========================================================
    Insert Front
    ========================================================
    */
    void insertFront(int value) {

        Node* newNode = new Node(value);

        newNode->next = head;

        if(head != nullptr)
            head->prev = newNode;

        head = newNode;
    }

    /*
    ========================================================
    Insert End
    ========================================================
    */
    void insertEnd(int value) {

        Node* newNode = new Node(value);

        if(head == nullptr) {

            head = newNode;

            return;
        }

        Node* temp = head;

        while(temp->next != nullptr)
            temp = temp->next;

        temp->next = newNode;

        newNode->prev = temp;
    }

    /*
    ========================================================
    Insert Middle
    ========================================================
    */
    void insertMiddle(int position, int value) {

        if(position == 0) {
            insertFront(value);
            return;
        }

        Node* temp = head;

        for(int i = 0; i < position - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if(temp == nullptr) return;

        Node* newNode = new Node(value);

        newNode->next = temp->next;

        if(temp->next != nullptr)
            temp->next->prev = newNode;

        temp->next = newNode;

        newNode->prev = temp;
    }

    /*
    ========================================================
    Delete Front
    ========================================================
    */
    void deleteFront() {

        if(head == nullptr) return;

        Node* temp = head;

        head = head->next;

        if(head != nullptr)
            head->prev = nullptr;

        delete temp;
    }

    /*
    ========================================================
    Delete End
    ========================================================
    */
    void deleteEnd() {

        if(head == nullptr) return;

        if(head->next == nullptr) {

            delete head;

            head = nullptr;

            return;
        }

        Node* temp = head;

        while(temp->next != nullptr)
            temp = temp->next;

        temp->prev->next = nullptr;

        delete temp;
    }

    /*
    ========================================================
    Delete Middle
    ========================================================
    */
    void deleteMiddle(int position) {

        if(head == nullptr) return;

        if(position == 0) {
            deleteFront();
            return;
        }

        Node* temp = head;

        for(int i = 0; i < position && temp != nullptr; i++) {
            temp = temp->next;
        }

        if(temp == nullptr) return;

        temp->prev->next = temp->next;

        if(temp->next != nullptr)
            temp->next->prev = temp->prev;

        delete temp;
    }

    /*
    ========================================================
    Traversal
    ========================================================
    */
    void traverse() {

        Node* temp = head;

        cout << "DLL: ";

        while(temp != nullptr) {

            cout << temp->data << " <-> ";

            temp = temp->next;
        }

        cout << "NULL\n";
    }

    /*
    ========================================================
    Reverse
    ========================================================
    */
    void reverse() {

        Node* current = head;

        Node* temp = nullptr;

        while(current != nullptr) {

            temp = current->prev;

            current->prev = current->next;

            current->next = temp;

            current = current->prev;
        }

        if(temp != nullptr)
            head = temp->prev;
    }
};

/*
############################################################
CIRCULAR LINKED LIST
############################################################
*/

class CircularLinkedList {

private:

    struct Node {

        int data;
        Node* next;

        Node(int value) {

            data = value;
            next = nullptr;
        }
    };

    Node* head;

public:

    CircularLinkedList() {
        head = nullptr;
    }

    /*
    ========================================================
    Insert End
    ========================================================
    */
    void insertEnd(int value) {

        Node* newNode = new Node(value);

        if(head == nullptr) {

            head = newNode;

            head->next = head;

            return;
        }

        Node* temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newNode;

        newNode->next = head;
    }

    /*
    ========================================================
    Insert Front
    ========================================================
    */
    void insertFront(int value) {

        Node* newNode = new Node(value);

        if(head == nullptr) {

            head = newNode;

            head->next = head;

            return;
        }

        Node* temp = head;

        while(temp->next != head)
            temp = temp->next;

        newNode->next = head;

        temp->next = newNode;

        head = newNode;
    }

    /*
    ========================================================
    Insert Middle
    ========================================================
    */
    void insertMiddle(int position, int value) {

        if(position == 0) {
            insertFront(value);
            return;
        }

        Node* temp = head;

        for(int i = 0; i < position - 1; i++) {
            temp = temp->next;
        }

        Node* newNode = new Node(value);

        newNode->next = temp->next;

        temp->next = newNode;
    }

    /*
    ========================================================
    Delete Front
    ========================================================
    */
    void deleteFront() {

        if(head == nullptr) return;

        if(head->next == head) {

            delete head;

            head = nullptr;

            return;
        }

        Node* temp = head;

        while(temp->next != head)
            temp = temp->next;

        Node* deleteNode = head;

        head = head->next;

        temp->next = head;

        delete deleteNode;
    }

    /*
    ========================================================
    Delete End
    ========================================================
    */
    void deleteEnd() {

        if(head == nullptr) return;

        if(head->next == head) {

            delete head;

            head = nullptr;

            return;
        }

        Node* temp = head;

        while(temp->next->next != head)
            temp = temp->next;

        delete temp->next;

        temp->next = head;
    }

    /*
    ========================================================
    Delete Middle
    ========================================================
    */
    void deleteMiddle(int position) {

        if(position == 0) {
            deleteFront();
            return;
        }

        Node* temp = head;

        for(int i = 0; i < position - 1; i++) {
            temp = temp->next;
        }

        Node* deleteNode = temp->next;

        temp->next = deleteNode->next;

        delete deleteNode;
    }

    /*
    ========================================================
    Traversal
    ========================================================
    */
    void traverse() {

        if(head == nullptr) return;

        Node* temp = head;

        cout << "CLL: ";

        do {

            cout << temp->data << " -> ";

            temp = temp->next;

        } while(temp != head);

        cout << "(HEAD)\n";
    }

   /*
============================================================
Reverse Circular Linked List
============================================================
*/
void reverse() {

    /*
    --------------------------------------------------------
    Empty or Single Node List
    --------------------------------------------------------
    */
    if(head == nullptr || head->next == head)
        return;

    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;

    Node* originalHead = head;

    /*
    --------------------------------------------------------
    Reverse Links
    --------------------------------------------------------
    */
    do {

        next = current->next;

        current->next = prev;

        prev = current;

        current = next;

    } while(current != head);

    /*
    --------------------------------------------------------
    Fix Remaining Circular Links
    --------------------------------------------------------
    */
    originalHead->next = prev;

    head = prev;
}

     
};

/*
############################################################
MAIN DRIVER
############################################################
*/

int main() {

    /*
    ========================================================
    Singly Linked List
    ========================================================
    */
    SinglyLinkedList sll;

    sll.insertEnd(10);
    sll.insertEnd(20);
    sll.insertFront(5);
    sll.insertMiddle(1, 15);

    sll.traverse();

    sll.deleteMiddle(1);

    sll.traverse();

    sll.reverse();

    sll.traverse();

    cout << "\n";

    /*
    ========================================================
    Doubly Linked List
    ========================================================
    */
    DoublyLinkedList dll;

    dll.insertEnd(100);
    dll.insertEnd(200);
    dll.insertFront(50);
    dll.insertMiddle(1, 150);

    dll.traverse();

    dll.deleteEnd();

    dll.traverse();

    dll.reverse();

    dll.traverse();

    cout << "\n";

    /*
    ========================================================
    Circular Linked List
    ========================================================
    */
    CircularLinkedList cll;

    cll.insertEnd(1);
    cll.insertEnd(2);
    cll.insertEnd(3);

    cll.insertFront(0);

    cll.insertMiddle(2, 99);

    cll.traverse();

    cll.deleteMiddle(2);

    cll.traverse();

    cll.reverse();

    cll.traverse();

    return 0;
}