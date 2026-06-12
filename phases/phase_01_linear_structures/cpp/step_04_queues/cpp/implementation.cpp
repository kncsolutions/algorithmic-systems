/*
============================================================
Queues as Computational Systems
implementation.cpp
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
    - queue growth behavior
============================================================
*/

#include <iostream>

using namespace std;

/*
############################################################
ARRAY-BASED QUEUE
############################################################
*/

class ArrayQueue {

private:

    int* arr;

    int front;

    int rear;

    int capacity;

public:

    /*
    ========================================================
    Constructor
    ========================================================
    */
    ArrayQueue(int size = 10) {

        capacity = size;

        arr = new int[capacity];

        front = 0;

        rear = -1;

        cout << "Array Queue Initialized\n";
    }

    /*
    ========================================================
    Enqueue
    ========================================================
    */
    void enqueue(int value) {

        if(rear == capacity - 1) {

            cout << "Queue Overflow\n";

            return;
        }

        arr[++rear] = value;

        cout << "Enqueued : "
             << value
             << endl;
    }

    /*
    ========================================================
    Dequeue
    ========================================================
    */
    void dequeue() {

        if(front > rear) {

            cout << "Queue Underflow\n";

            return;
        }

        cout << "Dequeued : "
             << arr[front]
             << endl;

        front++;
    }

    /*
    ========================================================
    Display Queue
    ========================================================
    */
    void display() {

        if(front > rear) {

            cout << "Queue Empty\n";

            return;
        }

        cout << "\nArray Queue:\n";

        for(int i = front; i <= rear; i++) {

            cout << arr[i] << " ";
        }

        cout << endl;
    }

    /*
    ========================================================
    Destructor
    ========================================================
    */
    ~ArrayQueue() {

        delete[] arr;
    }
};

/*
############################################################
LINKED-LIST-BASED QUEUE
############################################################
*/

class LinkedListQueue {

private:

    struct Node {

        int data;

        Node* next;

        Node(int value) {

            data = value;

            next = nullptr;
        }
    };

    Node* frontNode;

    Node* rearNode;

public:

    /*
    ========================================================
    Constructor
    ========================================================
    */
    LinkedListQueue() {

        frontNode = nullptr;

        rearNode = nullptr;

        cout << "Linked List Queue Initialized\n";
    }

    /*
    ========================================================
    Enqueue
    ========================================================
    */
    void enqueue(int value) {

        Node* newNode = new Node(value);

        if(rearNode == nullptr) {

            frontNode = rearNode = newNode;

        } else {

            rearNode->next = newNode;

            rearNode = newNode;
        }

        cout << "Enqueued : "
             << value
             << endl;
    }

    /*
    ========================================================
    Dequeue
    ========================================================
    */
    void dequeue() {

        if(frontNode == nullptr) {

            cout << "Queue Underflow\n";

            return;
        }

        Node* temp = frontNode;

        cout << "Dequeued : "
             << temp->data
             << endl;

        frontNode = frontNode->next;

        if(frontNode == nullptr)
            rearNode = nullptr;

        delete temp;
    }

    /*
    ========================================================
    Display Queue
    ========================================================
    */
    void display() {

        if(frontNode == nullptr) {

            cout << "Queue Empty\n";

            return;
        }

        cout << "\nLinked List Queue:\n";

        Node* temp = frontNode;

        while(temp != nullptr) {

            cout << temp->data << " ";

            temp = temp->next;
        }

        cout << endl;
    }

    /*
    ========================================================
    Destructor
    ========================================================
    */
    ~LinkedListQueue() {

        while(frontNode != nullptr) {

            Node* temp = frontNode;

            frontNode = frontNode->next;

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
    Array Queue Demonstration
    ========================================================
    */
    ArrayQueue arrayQueue(5);

    arrayQueue.enqueue(10);
    arrayQueue.enqueue(20);
    arrayQueue.enqueue(30);

    arrayQueue.display();

    arrayQueue.dequeue();

    arrayQueue.display();

    cout << "\n====================================\n";

    /*
    ========================================================
    Linked List Queue Demonstration
    ========================================================
    */
    LinkedListQueue linkedQueue;

    linkedQueue.enqueue(100);
    linkedQueue.enqueue(200);
    linkedQueue.enqueue(300);

    linkedQueue.display();

    linkedQueue.dequeue();

    linkedQueue.display();

    return 0;
}
