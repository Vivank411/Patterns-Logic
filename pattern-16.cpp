
// A
// BB
// CCC
// DDDD
// EEEEE
#include <iostream>
using namespace std;

void pattern(int n) {
    for (int i = 1; i <= n; i++) {

        char ch = 'A' + i - 1;

        for (int j = 1; j <= i; j++) {
            cout << ch;
        }

        cout << endl;
    }
}

int main() {
    int n = 5;

    pattern(n);

    return 0;
}