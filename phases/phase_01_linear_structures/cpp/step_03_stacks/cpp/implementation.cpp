/*
============================================================
Stacks as Computational Systems
implementation.cpp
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
    - memory organization
    - contiguous vs dynamic allocation
    - stack growth behavior
============================================================
*/

#include <iostream>

using namespace std;

/*
############################################################
ARRAY-BASED STACK
############################################################
*/

class ArrayStack {

private:

    int* arr;

    int topIndex;

    int capacity;

public:

    /*
    ========================================================
    Constructor
    ========================================================
    */
    ArrayStack(int size = 10) {

        capacity = size;

        arr = new int[capacity];

        topIndex = -1;

        cout << "Array Stack Initialized\n";
    }

    /*
    ========================================================
    Push Operation
    ========================================================
    */
    void push(int value) {

        if(topIndex == capacity - 1) {

            cout << "Stack Overflow\n";

            return;
        }

        topIndex++;

        arr[topIndex] = value;

        cout << "Pushed : " << value << endl;
    }

    /*
    ========================================================
    Pop Operation
    ========================================================
    */
    void pop() {

        if(topIndex == -1) {

            cout << "Stack Underflow\n";

            return;
        }

        cout << "Popped : "
             << arr[topIndex]
             << endl;

        topIndex--;
    }

    /*
    ========================================================
    Display Stack
    ========================================================
    */
    void display() {

        if(topIndex == -1) {

            cout << "Stack Empty\n";

            return;
        }

        cout << "\nArray Stack:\n";

        for(int i = topIndex; i >= 0; i--) {

            cout << "| " << arr[i] << " |\n";
        }

        cout << "-----\n";
    }

    /*
    ========================================================
    Destructor
    ========================================================
    */
    ~ArrayStack() {

        delete[] arr;
    }
};

/*
############################################################
LINKED-LIST-BASED STACK
############################################################
*/

class LinkedListStack {

private:

    struct Node {

        int data;

        Node* next;

        Node(int value) {

            data = value;

            next = nullptr;
        }
    };

    Node* topNode;

public:

    /*
    ========================================================
    Constructor
    ========================================================
    */
    LinkedListStack() {

        topNode = nullptr;

        cout << "Linked List Stack Initialized\n";
    }

    /*
    ========================================================
    Push Operation
    ========================================================
    */
    void push(int value) {

        Node* newNode = new Node(value);

        newNode->next = topNode;

        topNode = newNode;

        cout << "Pushed : " << value << endl;
    }

    /*
    ========================================================
    Pop Operation
    ========================================================
    */
    void pop() {

        if(topNode == nullptr) {

            cout << "Stack Underflow\n";

            return;
        }

        Node* temp = topNode;

        cout << "Popped : "
             << temp->data
             << endl;

        topNode = topNode->next;

        delete temp;
    }

    /*
    ========================================================
    Display Stack
    ========================================================
    */
    void display() {

        if(topNode == nullptr) {

            cout << "Stack Empty\n";

            return;
        }

        cout << "\nLinked List Stack:\n";

        Node* temp = topNode;

        while(temp != nullptr) {

            cout << "| "
                 << temp->data
                 << " |\n";

            temp = temp->next;
        }

        cout << "-----\n";
    }

    /*
    ========================================================
    Destructor
    ========================================================
    */
    ~LinkedListStack() {

        while(topNode != nullptr) {

            Node* temp = topNode;

            topNode = topNode->next;

            delete temp;
        }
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
    Array Stack Demonstration
    ========================================================
    */
    ArrayStack arrayStack(5);

    arrayStack.push(10);
    arrayStack.push(20);
    arrayStack.push(30);

    arrayStack.display();

    arrayStack.pop();

    arrayStack.display();

    cout << "\n====================================\n";

    /*
    ========================================================
    Linked List Stack Demonstration
    ========================================================
    */
    LinkedListStack linkedStack;

    linkedStack.push(100);
    linkedStack.push(200);
    linkedStack.push(300);

    linkedStack.display();

    linkedStack.pop();

    linkedStack.display();

    return 0;
}
