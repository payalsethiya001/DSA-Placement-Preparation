#include <iostream>
#include <vector>
#include <algorithm> // STL Algorithms ke liye zaroori hai
using namespace std;

int main() {
    // 1. Vector (STL Container) banaya
    //vector<int> v = {40, 10, 30, 20};
vector<int> v(2,9);
    // 2. sort() (STL Algorithm) ka use kiya
    // v.begin() aur v.end() yahan Iterators hain
    //sort(v.begin(), v.end()); 

    // Data print karna
    //cout << "Sorted elements: ";
    for(int i : v) {
        cout << i << " ";
    }
    // Output: 10 20 30 40

    return 0;
}