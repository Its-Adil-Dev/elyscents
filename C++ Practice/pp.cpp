#include <iostream>
using namespace std;

int main() {
    int limit;
    char star = '*';

    // Ask the user for the limit
    cout << "Enter the limit: ";
    cin >> limit;

    // Print the forward (upper) triangle
    for (int i = 1; i <= limit; i++) {
        for (int j = 1; j <= i; j++) {
            cout << star << " ";
        }
        cout << endl;
    }

    // Print the backward (lower) triangle
    for (int i = limit ; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << star << " ";
        }
        cout << endl;
    }

    return 0;
}
