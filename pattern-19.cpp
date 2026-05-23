// **********
// ****  ****
// ***    ***
// **      **
// *        *
// **      **
// ***    ***
// ****  ****
// **********
#include <iostream>
using namespace std;

void printPattern(int n) {
    // Upper half: decreasing stars, increasing spaces
    for (int i = n; i >= 1; i--) {
        // Print left stars
        for (int j = 1; j <= i; j++)
            cout << "*";
        // Print spaces
        for (int j = 1; j <= 2 * (n - i); j++)
            cout << " ";
        // Print right stars
        for (int j = 1; j <= i; j++)
            cout << "*";
        cout << "\n";
    }
    // Lower half: increasing stars, decreasing spaces
    for (int i = 2; i <= n; i++) {
        // Print left stars
        for (int j = 1; j <= i; j++)
            cout << "*";
        // Print spaces
        for (int j = 1; j <= 2 * (n - i); j++)
            cout << " ";
        // Print right stars
        for (int j = 1; j <= i; j++)
            cout << "*";
        cout << "\n";
    }
}

int main() {
    int n = 5;
    printPattern(n);
    return 0;
}