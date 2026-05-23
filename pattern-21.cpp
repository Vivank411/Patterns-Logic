// * * * * 
// *     * 
// *     * 
// * * * * 
#include <iostream>
using namespace std;

void printPattern(int rows, int cols) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {
            // Print star on border, space inside
            if (i == 1 || i == rows || j == 1 || j == cols)
                cout << "* ";
            else
                cout << "  ";
        }
        cout << "\n";
    }
}

int main() {
    int rows = 4, cols = 4;
    printPattern(rows, cols);
    return 0;
}