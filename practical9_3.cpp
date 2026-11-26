#include <iostream>
using namespace std;

// User-defined function with a local variable
void showStackMemory()
{
   int localValue = 100;

    cout << "\nSTACK MEMORY\n";
    cout << "Local variable value: " << localValue << endl;
    cout << "Local variable address: " << &localValue << endl;
}

int main()
{
   cout << "***********************************\n";
   cout << "   MEMORY ORGANIZATION ANALYZER\n";
   cout << "***********************************\n";

    // Part A: Stack memory
    showStackMemory();

    // Part A: Dynamically allocated memory
    int *heapPtr = new int(250);

    cout << "\nDYNAMICALLY ALLOCATED MEMORY\n";
    cout << "Allocated value: " << *heapPtr << endl;
    cout << "Memory address: " << heapPtr << endl;

    // Part B: Multi-level referencing
    int value = 50;

    int *ptr1 = &value; // Single-level pointer
    int **ptr2 = &ptr1; // Double-level pointer
    int ***ptr3 = &ptr2; // Triple-level pointer

    cout << "\nMULTI-LEVEL REFERENCING\n";

    cout << "Original value: " << value << endl;

    cout << "Single-level pointer address: "
       << &ptr1 << endl;
    cout << "Address stored in ptr1: "
       << ptr1 << endl;

    cout << "Double-level pointer address: "
       << &ptr2 << endl;
    cout << "Address stored in ptr2: "
       << ptr2 << endl;

    cout << "Triple-level pointer address: "
       << &ptr3 << endl;
    cout << "Address stored in ptr3: "
       << ptr3 << endl;

    cout << "Value through one level: " << *ptr1 << endl;
    cout << "Value through two levels: " << **ptr2 << endl;
    cout << "Value through three levels: " << ***ptr3 << endl;

    // Part C: Memory safety
    cout << "\nMEMORY SAFETY\n";

    // Null pointer
    int *nullPtr = nullptr;

    if (nullPtr == nullptr)
    {
        cout << "Null pointer: Safe because it is not accessed.\n";
    }

    // Release heap memory
    delete heapPtr;
    heapPtr = nullptr;

    cout << "Dynamic memory released successfully.\n";

    if (heapPtr == nullptr)
    {
        cout << "Pointer reset to nullptr.\n";
        cout << "Pointer is safe to check, but does not point to an object.\n";
    }

    // Uninitialized pointer: demonstrate without accessing it
    cout << "Uninitialized pointer: Unsafe to access until initialized.\n";

    // Do not dereference an uninitialized or dangling pointer.

    cout << "\nMEMORY OBSERVATIONS\n";
    cout << "Local variables are commonly stored on the stack.\n";
    cout << "Memory allocated using new is dynamically allocated.\n";
    cout << "Pointers store memory addresses.\n";
    cout << "delete releases memory allocated using new.\n";
    cout << "nullptr indicates that a pointer points to no object.\n";

    return 0;
}
