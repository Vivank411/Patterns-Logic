// 4 4 4 4 4 4 4 
// 4 3 3 3 3 3 4 
// 4 3 2 2 2 3 4 
// 4 3 2 1 2 3 4 
// 4 3 2 2 2 3 4 
// 4 3 3 3 3 3 4 
// 4 4 4 4 4 4 4 
#include <iostream>
#include <algorithm>   // for min
using namespace std;

void printPattern(int n) {
    int size = 2 * n - 1;

    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {

            int top = i;
            int bottom = size - i + 1;
            int left = j;
            int right = size - j + 1;

            int val = min(min(top, bottom), min(left, right));

            cout << (n - val + 1) << " ";
        }
        cout << endl;
    }
}

int main() {
    int n = 4;
    printPattern(n);

    return 0;
}