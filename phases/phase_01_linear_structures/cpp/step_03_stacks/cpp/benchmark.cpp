/*
============================================================
Stacks as Computational Systems
benchmark.cpp
============================================================

Benchmarks:
    1. Array Stack Push
    2. Array Stack Pop
    3. Linked List Stack Push
    4. Linked List Stack Pop

Focus:
    - contiguous memory
    - dynamic allocation
    - cache locality
    - allocation overhead
    - stack growth behavior

Observation:
    Array stacks are usually faster because:
        - contiguous memory
        - no per-node allocation
        - strong cache locality

    Linked-list stacks provide:
        - dynamic growth
        - flexible capacity
        - structural adaptability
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
ARRAY STACK
############################################################
*/

class ArrayStack {

private:

    int* arr;

    int topIndex;

    int capacity;

public:

    ArrayStack(int size) {

        capacity = size;

        arr = new int[capacity];

        topIndex = -1;
    }

    /*
    ========================================================
    Push
    ========================================================
    */
    void push(int value) {

        if(topIndex == capacity - 1)
            return;

        arr[++topIndex] = value;
    }

    /*
    ========================================================
    Pop
    ========================================================
    */
    void pop() {

        if(topIndex == -1)
            return;

        topIndex--;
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
LINKED LIST STACK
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

    LinkedListStack() {

        topNode = nullptr;
    }

    /*
    ========================================================
    Push
    ========================================================
    */
    void push(int value) {

        Node* newNode = new Node(value);

        newNode->next = topNode;

        topNode = newNode;
    }

    /*
    ========================================================
    Pop
    ========================================================
    */
    void pop() {

        if(topNode == nullptr)
            return;

        Node* temp = topNode;

        topNode = topNode->next;

        delete temp;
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
ARRAY STACK PUSH BENCHMARK
############################################################
*/

void arrayPushBenchmark() {

    ArrayStack stack(N);

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        stack.push(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Array Stack Push]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
ARRAY STACK POP BENCHMARK
############################################################
*/

void arrayPopBenchmark() {

    ArrayStack stack(N);

    for(int i = 0; i < N; i++) {
        stack.push(i);
    }

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        stack.pop();
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Array Stack Pop]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
LINKED LIST PUSH BENCHMARK
############################################################
*/

void linkedListPushBenchmark() {

    LinkedListStack stack;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        stack.push(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Linked List Stack Push]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
LINKED LIST POP BENCHMARK
############################################################
*/

void linkedListPopBenchmark() {

    LinkedListStack stack;

    for(int i = 0; i < N; i++) {
        stack.push(i);
    }

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        stack.pop();
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Linked List Stack Pop]";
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
    cout << "STACK COMPUTATIONAL BENCHMARKS\n";
    cout << "=====================================\n";

    /*
    ========================================================
    Array Benchmarks
    ========================================================
    */
    arrayPushBenchmark();

    arrayPopBenchmark();

    /*
    ========================================================
    Linked List Benchmarks
    ========================================================
    */
    linkedListPushBenchmark();

    linkedListPopBenchmark();

    /*
    ========================================================
    Benchmark Complete
    ========================================================
    */
    cout << "\nBenchmark Complete\n";

    return 0;
}
