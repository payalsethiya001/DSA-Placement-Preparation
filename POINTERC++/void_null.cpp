#include <iostream>
using namespace std;

int main() {
    // 1. Null Pointer Example
    int* nPtr = nullptr; 
    if(nPtr == nullptr) {
        cout << "Pointer khali hai, isse use karna safe hai." << endl;
    }

    // 2. Void Pointer Example
    int x = 10;
    float y = 5.5;

    void* vPtr; // Generic pointer

    vPtr = &x;  // integer ka address diya
    // Typecasting karke print kiya:
    cout << "Integer value: " << *(int*)vPtr << endl; 

    vPtr = &y;  // float ka address diya
    // Typecasting karke print kiya:
    cout << "Float value: " << *(float*)vPtr << endl; 

    return 0;
}