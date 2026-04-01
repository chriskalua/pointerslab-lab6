#include <iostream>
using namespace std;

int main() {
    // declare pointer and initialize it
    int* pPointer = nullptr;

    int integerVar = 5;

    // assign pointer to address of object
    pPointer = &integerVar;

    // output the value
    cout << "integerVar: " << integerVar << endl;

    // output the address of integerVar
    cout << "Address of integerVar: " << &integerVar << endl;

    // output pointer value (address it stores)
    cout << "pPointer: " << pPointer << endl;

    // output address of pointer itself
    cout << "Address of pPointer: " << &pPointer << endl;

    return 0;
}