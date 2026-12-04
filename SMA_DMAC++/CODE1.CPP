#include <iostream>
using namespace std;

int main() {
    // 1. Static Memory Allocation (SMA)
    int age = 22; // Memory Stack par bani aur size fix hai

    // 2. Dynamic Memory Allocation (DMA)
    int size;
    cout << "Array ka size dalein: ";
    cin >> size; // Runtime par user se size liya

    // 'new' keyword se Heap par dynamic array banaya
    int* arr = new int[size]; 

    // Array me data store karna
    for(int i = 0; i < size; i++) {
        arr[i] = (i + 1) * 10;
    }

    // Data ko print karna
    cout << "Dynamic Array elements: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 3. Memory Free karna (To avoid Memory Leak)
    delete[] arr; // Heap ki memory ko saaf kiya

    return 0;
}