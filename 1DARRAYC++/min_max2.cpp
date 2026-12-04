//code->83(b)
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int arr[] = {4, 9, 2, 7, 5};
    int n = 5;

    int maxVal = numeric_limits<int>::min();
    int minVal = numeric_limits<int>::max();

    for(int i = 0; i < n; i++) {
        if(arr[i] > maxVal) {
            maxVal = arr[i];
        }

        if(arr[i] < minVal) {
            minVal = arr[i];
        }
    }

    cout << "Maximum: " << maxVal << endl;
    cout << "Minimum: " << minVal << endl;

    return 0;
}