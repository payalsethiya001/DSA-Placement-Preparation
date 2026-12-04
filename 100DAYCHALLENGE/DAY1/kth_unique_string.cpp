#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<char>> arr(n);

    for (int i = 0; i < n; i++) {
        char ch;
        while (cin >> ch) {
            arr[i].push_back(ch);
            if (cin.peek() == '\n' || cin.peek() == ' ')
                break;
        }
    }

    int k;
    cin >> k;

    int count = 0;

    for (int i = 0; i < n; i++) {
        int frequency = 0;

        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                frequency++;
            }
        }

        if (frequency == 1) {
            count++;

            if (count == k) {
                for (char ch : arr[i])
                    cout << ch;
                cout << endl;
                return 0;
            }
        }
    }

    cout << -1 << endl;
    return 0;
}