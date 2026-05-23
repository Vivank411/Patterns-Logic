// 1      1
// 12    21
// 123  321
// 12344321


#include <iostream>
using namespace std;

void pattern(int n) {
    for (int i = 1; i <= n; i++) {

        // Left side
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // Spaces
        for (int j = 1; j <= 2 * (n - i); j++) {
            cout << " ";
        }

        // Right side
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        cout << endl;
    }
}

int main() {
    int n = 4;

    pattern(n);

    return 0;
}