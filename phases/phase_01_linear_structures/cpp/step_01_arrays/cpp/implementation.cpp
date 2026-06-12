/*
============================================================
Arrays as Computational Systems
implementation.cpp
============================================================

Goal:
    Build a simple dynamic array from scratch
    while exposing:
    - contiguous memory
    - resizing behavior
    - memory movement
    - runtime observations
    - systems intuition

This implementation intentionally avoids STL vector
to expose low-level computational behavior.
============================================================
*/

#include <iostream>
#include <iomanip>

using namespace std;

class DynamicArray {
private:

    int* data;

    int size;

    int capacity;

    /*
    ========================================================
    Resize Operation
    ========================================================

    Computational Idea:
        Allocate larger memory block
        Move old elements
        Release old memory

    Systems Observation:
        Resizing is expensive because memory movement
        is expensive.
    ========================================================
    */
    void resize() {

        int new_capacity = capacity * 2;

        cout << "\n[RESIZE TRIGGERED]\n";
        cout << "Old Capacity : " << capacity << endl;
        cout << "New Capacity : " << new_capacity << endl;

        /*
        Allocate larger contiguous block
        */
        int* new_data = new int[new_capacity];

        cout << "Old Address : " << data << endl;
        cout << "New Address : " << new_data << endl;

        /*
        Copy old elements
        */
        cout << "\nCopying Elements:\n";

        for(int i = 0; i < size; i++) {

            new_data[i] = data[i];

            cout
                << "Copied "
                << data[i]
                << " from old block to new block"
                << endl;
        }

        /*
        Free old memory
        */
        delete[] data;

        /*
        Switch pointer
        */
        data = new_data;

        capacity = new_capacity;

        cout << "[RESIZE COMPLETE]\n\n";
    }

public:

    /*
    ========================================================
    Constructor
    ========================================================
    */
    DynamicArray() {

        capacity = 4;

        size = 0;

        data = new int[capacity];

        cout << "Dynamic Array Initialized\n";
        cout << "Initial Capacity : " << capacity << endl;
        cout << "Base Address     : " << data << endl;
    }

    /*
    ========================================================
    Push Back
    ========================================================

    Insert element at end.

    Systems Observation:
        Sequential append is cache friendly.
    ========================================================
    */
    void push_back(int value) {

        /*
        Resize if full
        */
        if(size == capacity) {
            resize();
        }

        data[size] = value;

        cout
            << "Inserted "
            << value
            << " at index "
            << size
            << endl;

        size++;
    }

    /*
    ========================================================
    Access Element
    ========================================================

    Arrays support direct access using address arithmetic.

    address(A[i]) =
        base_address + i * sizeof(type)
    ========================================================
    */
    int get(int index) {

        if(index < 0 || index >= size) {

            cout << "Index Out Of Bounds\n";

            return -1;
        }

        return data[index];
    }

    /*
    ========================================================
    Insert At Position
    ========================================================

    Observation:
        Middle insertion requires shifting.

    Complexity emerges from memory movement.
    ========================================================
    */
    void insert(int index, int value) {

        if(index < 0 || index > size) {

            cout << "Invalid Index\n";

            return;
        }

        if(size == capacity) {
            resize();
        }

        cout << "\nShifting Elements Right:\n";

        for(int i = size; i > index; i--) {

            data[i] = data[i - 1];

            cout
                << "Moved element from "
                << i - 1
                << " to "
                << i
                << endl;
        }

        data[index] = value;

        size++;

        cout
            << "Inserted "
            << value
            << " at index "
            << index
            << endl;
    }

    /*
    ========================================================
    Delete At Position
    ========================================================

    Observation:
        Deletion also creates memory movement.
    ========================================================
    */
    void erase(int index) {

        if(index < 0 || index >= size) {

            cout << "Invalid Index\n";

            return;
        }

        cout << "\nShifting Elements Left:\n";

        for(int i = index; i < size - 1; i++) {

            data[i] = data[i + 1];

            cout
                << "Moved element from "
                << i + 1
                << " to "
                << i
                << endl;
        }

        size--;

        cout << "Element Deleted\n";
    }

    /*
    ========================================================
    Traversal
    ========================================================

    Traversal demonstrates:
        - sequential memory access
        - spatial locality
        - predictable computation
    ========================================================
    */
    void traverse() {

        cout << "\nArray Traversal:\n";

        for(int i = 0; i < size; i++) {

            cout
                << "Index : "
                << setw(2)
                << i

                << " | Value : "
                << setw(3)
                << data[i]

                << " | Address : "
                << &data[i]
                << endl;
        }
    }

    /*
    ========================================================
    Display Metadata
    ========================================================
    */
    void metadata() {

        cout << "\n[ARRAY METADATA]\n";

        cout << "Size     : " << size << endl;
        cout << "Capacity : " << capacity << endl;
        cout << "Base Addr: " << data << endl;
    }

    /*
    ========================================================
    Destructor
    ========================================================

    Important:
        Dynamically allocated memory must be released.
    ========================================================
    */
    ~DynamicArray() {

        delete[] data;

        cout << "\nMemory Released\n";
    }
};


/*
============================================================
Main Driver
============================================================
*/
int main() {

    DynamicArray arr;

    /*
    ========================================================
    Sequential Insertions
    ========================================================
    */
    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);
    arr.push_back(40);

    /*
    Trigger resize
    */
    arr.push_back(50);

    /*
    ========================================================
    Traversal
    ========================================================
    */
    arr.traverse();

    /*
    ========================================================
    Metadata
    ========================================================
    */
    arr.metadata();

    /*
    ========================================================
    Insert In Middle
    ========================================================
    */
    arr.insert(2, 99);

    arr.traverse();

    /*
    ========================================================
    Delete Operation
    ========================================================
    */
    arr.erase(3);

    arr.traverse();

    /*
    ========================================================
    Direct Access
    ========================================================
    */
    cout << "\nElement At Index 2 : ";

    cout << arr.get(2) << endl;

    return 0;
}