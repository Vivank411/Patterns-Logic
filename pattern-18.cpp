
// E 
// D E 
// C D E 
// B C D E 
// A B C D E 


#include <iostream>
using namespace std;

void pattern(int n) {
    for (int i = 0; i < n; i++) {

        // Starting character
        char ch = 'E' - i;

        // Print characters
        for (char c = ch; c <= 'E'; c++) {
            cout << c << " ";
        }

        cout << endl;
    }
}

int main() {
    int n = 5;

    pattern(n);

    return 0;
}