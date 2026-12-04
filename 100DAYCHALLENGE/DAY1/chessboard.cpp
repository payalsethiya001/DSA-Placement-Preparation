#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string determineColor(string coordinate) {
    char column = static_cast<char>(toupper(coordinate[0]));
    int row = coordinate[1] - '0';

    int columnNumber = column - 'A' + 1;

    if ((columnNumber + row) % 2 == 0) {
        return "Black";
    } else {
        return "White";
    }
}

int main() {
    string coordinate;

    cout << "Enter chessboard coordinate (for example, A1): ";
    cin >> coordinate;

    cout << determineColor(coordinate) << endl;

    return 0;
}