/*
============================================================
Linked Lists as Computational Systems
benchmark.cpp
============================================================

Goal:
    Benchmark linked list behavior and compare
    computational characteristics against arrays.

Benchmarks:
    - Sequential Traversal
    - Front Insertion
    - End Insertion
    - Random Access Simulation
    - Reversal
    - Memory Allocation Cost

Systems Concepts:
    - Pointer chasing
    - Cache locality
    - Memory fragmentation
    - Allocation overhead
    - Traversal inefficiency
============================================================
*/

#include <iostream>
#include <chrono>
#include <vector>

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
Singly Linked List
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
    Insert Front
    ========================================================
    */
    void insertFront(int value) {

        Node* newNode = new Node(value);

        newNode->next = head;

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

        while(temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    /*
    ========================================================
    Sequential Traversal
    ========================================================
    */
    long long traverse() {

        volatile long long sum = 0;

        Node* temp = head;

        while(temp != nullptr) {

            sum += temp->data;

            temp = temp->next;
        }

        return sum;
    }

    /*
    ========================================================
    Reverse List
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

    /*
    ========================================================
    Random Access Simulation
    ========================================================

    Observation:
        Linked lists do not support direct indexing.

        Every access requires traversal.
    ========================================================
    */
    int get(int index) {

        Node* temp = head;

        for(int i = 0; i < index && temp != nullptr; i++) {
            temp = temp->next;
        }

        if(temp == nullptr)
            return -1;

        return temp->data;
    }

    /*
    ========================================================
    Destructor
    ========================================================
    */
    ~SinglyLinkedList() {

        Node* temp = head;

        while(temp != nullptr) {

            Node* next = temp->next;

            delete temp;

            temp = next;
        }
    }
};

/*
############################################################
Traversal Benchmark
############################################################
*/

void traversalBenchmark(SinglyLinkedList& list) {

    auto start = high_resolution_clock::now();

    list.traverse();

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Linked List Traversal]";
    cout << "\nTime : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
Front Insertion Benchmark
############################################################
*/

void frontInsertionBenchmark() {

    SinglyLinkedList list;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < N; i++) {
        list.insertFront(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Front Insertion Benchmark]";
    cout << "\nOperations : " << N;
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
End Insertion Benchmark
############################################################
*/

void endInsertionBenchmark() {

    SinglyLinkedList list;

    auto start = high_resolution_clock::now();

    for(int i = 0; i < 100000; i++) {
        list.insertEnd(i);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[End Insertion Benchmark]";
    cout << "\nOperations : 100000";
    cout << "\nTime       : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
Random Access Benchmark
############################################################
*/

void randomAccessBenchmark(SinglyLinkedList& list) {

    auto start = high_resolution_clock::now();

    volatile long long sum = 0;

    for(int i = 0; i < 10000; i++) {

        int index = rand() % N;

        sum += list.get(index);
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Random Access Benchmark]";
    cout << "\nRandom Accesses : 10000";
    cout << "\nTime            : "
         << duration.count()
         << " ms\n";
}

/*
############################################################
Reversal Benchmark
############################################################
*/

void reversalBenchmark(SinglyLinkedList& list) {

    auto start = high_resolution_clock::now();

    list.reverse();

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<microseconds>(end - start);

    cout << "\n[Reversal Benchmark]";
    cout << "\nTime : "
         << duration.count()
         << " microseconds\n";
}

/*
############################################################
Allocation Benchmark
############################################################
*/

void allocationBenchmark() {

    auto start = high_resolution_clock::now();

    vector<int*> nodes;

    for(int i = 0; i < N; i++) {

        nodes.push_back(new int(i));
    }

    auto end = high_resolution_clock::now();

    auto duration =
        duration_cast<milliseconds>(end - start);

    cout << "\n[Allocation Benchmark]";
    cout << "\nDynamic Allocations : " << N;
    cout << "\nTime                : "
         << duration.count()
         << " ms\n";

    /*
    Cleanup
    */
    for(auto ptr : nodes)
        delete ptr;
}

/*
############################################################
Main Driver
############################################################
*/

int main() {

    cout << "=====================================\n";
    cout << "LINKED LIST COMPUTATIONAL BENCHMARKS\n";
    cout << "=====================================\n";

    /*
    ========================================================
    Build Large Linked List
    ========================================================
    */
    SinglyLinkedList list;

    for(int i = 0; i < N; i++) {
        list.insertFront(i);
    }

    cout << "\nLinked List Initialized";
    cout << "\nNode Count : " << N << endl;

    /*
    ========================================================
    Traversal Benchmark
    ========================================================
    */
    traversalBenchmark(list);

    /*
    ========================================================
    Random Access Benchmark
    ========================================================
    */
    randomAccessBenchmark(list);

    /*
    ========================================================
    Reversal Benchmark
    ========================================================
    */
    reversalBenchmark(list);

    /*
    ========================================================
    Front Insertion Benchmark
    ========================================================
    */
    frontInsertionBenchmark();

    /*
    ========================================================
    End Insertion Benchmark
    ========================================================
    */
    endInsertionBenchmark();

    /*
    ========================================================
    Allocation Benchmark
    ========================================================
    */
    allocationBenchmark();

    cout << "\nBenchmark Complete\n";

    return 0;
}