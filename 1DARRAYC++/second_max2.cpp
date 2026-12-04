//code->84(b)
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int arr[] = {4, 9, 7, 9, 5};
    int n = 5;

    int max1 = numeric_limits<int>::min();
    int max2 = numeric_limits<int>::min();

    for(int i = 0; i < n; i++) {
        if(arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        }
        else if(arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i];
        }
    }

    cout << "Second Max Element: " << max2;

    return 0;
}