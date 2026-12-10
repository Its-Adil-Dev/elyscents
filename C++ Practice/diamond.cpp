#include <iostream>
using namespace std;

int main() {
    int limit;

    // Ask the user for the limit
    cout << "Enter the limit: ";
    cin >> limit;

    // Upper half of the diamond
    for (int i = 1; i <= limit; i++) {
        // Print leading spaces
        for (int space = 1; space <= limit - i; space++) {
            cout << " ";
        }
        // Print numbers
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    // Lower half of the diamond
    for (int i = limit - 1; i >= 1; i--) {
        // Print leading spaces
        for (int space = 1; space <= limit - i; space++) {
            cout << " ";
        }
        // Print numbers
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}
