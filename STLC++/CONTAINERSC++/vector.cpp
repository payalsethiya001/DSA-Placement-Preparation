#include <iostream>
#include <vector> // Vector use karne ke liye header file zaroori hai
using namespace std;

int main() {
    // 1. Khali Vector banaya (Abhi iska size 0 hai)
    vector<int> v;

    // 2. push_back() se data daala
    v.push_back(10); // Vector ban gaya: [10]
    v.push_back(20); // Vector ban gaya: [10, 20]
    v.push_back(30); // Vector ban gaya: [10, 20, 30]

    cout << "Size after push: " << v.size() << endl; // Output: 3

    // 3. pop_back() se aakhiri element hataya
    v.pop_back(); // 30 hat gaya, bacha sirf: [10, 20]

    // 4. Elements ko print karna
    cout << "Vector elements: ";
    for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " "; // Normal array ki tarah access kar sakte hain
    }
    // Output: 10 20

    return 0;
}