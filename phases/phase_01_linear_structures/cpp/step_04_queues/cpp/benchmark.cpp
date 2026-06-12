/*
============================================================
Queues as Computational Systems
benchmark.cpp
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
    - allocation overhead
============================================================
*/

#include <iostream>
#include <chrono>

using namespace std;
using namespace chrono;

/*
============================================================
Benchmark Configuration
============================================================
*/

const int N = 1'000'000;

/*
############################################################
ARRAY QUEUE
############################################################
*/

class ArrayQueue {

private:

    int* arr;

    int front;

    int rear;

public:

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

    ~ArrayQueue() {

        delete[] arr;
    }
};

/*
############################################################
LINKED LIST QUEUE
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

    LinkedListQueue() {

        frontNode = nullptr;

        rearNode = nullptr;
    }

    void enqueue(int value) {

        Node* newNode = new Node(value);

        if(rearNode == nullptr) {

            frontNode = rearNode = newNode;

        } else {

            rearNode->next = newNode;

            rearNode = newNode;
        }
    }

    void dequeue() {

        if(frontNode == nullptr)
            return;

        Node* temp = frontNode;

        frontNode = frontNode->next;

        if(frontNode == nullptr)
            rearNode = nullptr;

        delete temp;
    }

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
ARRAY QUEUE ENQUEUE BENCHMARK
############################################################
*/

void arrayEnqueueBenchmark() {

    ArrayQueue queue(N);

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        queue.enqueue(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Array Queue Enqueue]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
ARRAY QUEUE DEQUEUE BENCHMARK
############################################################
*/

void arrayDequeueBenchmark() {

    ArrayQueue queue(N);

    for(int i = 0; i < N; i++) {
        queue.enqueue(i);
    }

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        queue.dequeue();
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Array Queue Dequeue]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
LINKED LIST QUEUE ENQUEUE BENCHMARK
############################################################
*/

void linkedEnqueueBenchmark() {

    LinkedListQueue queue;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        queue.enqueue(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Linked List Queue Enqueue]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
LINKED LIST QUEUE DEQUEUE BENCHMARK
############################################################
*/

void linkedDequeueBenchmark() {

    LinkedListQueue queue;

    for(int i = 0; i < N; i++) {
        queue.enqueue(i);
    }

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        queue.dequeue();
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Linked List Queue Dequeue]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
MAIN DRIVER
############################################################
*/

int main() {

    cout << "=====================================\n";
    cout << "QUEUE COMPUTATIONAL BENCHMARKS\n";
    cout << "=====================================\n";

    /*
    ========================================================
    Array Queue Benchmarks
    ========================================================
    */
    arrayEnqueueBenchmark();

    arrayDequeueBenchmark();

    /*
    ========================================================
    Linked List Queue Benchmarks
    ========================================================
    */
    linkedEnqueueBenchmark();

    linkedDequeueBenchmark();

    /*
    ========================================================
    Benchmark Complete
    ========================================================
    */
    cout << "\nBenchmark Complete\n";

    return 0;
}