//    A
//   ABA
//  ABCBA
// ABCDCBA




#include <iostream>
using namespace std;

void pattern(int n) {
    for (int i = 1; i <= n; i++) {

        // Spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        // Increasing letters
        for (char ch = 'A'; ch < 'A' + i; ch++) {
            cout << ch;
        }

        // Decreasing letters
        for (char ch = 'A' + i - 2; ch >= 'A'; ch--) {
            cout << ch;
        }

        cout << endl;
    }
}

int main() {
    int n = 4;

    pattern(n);

    return 0;
}