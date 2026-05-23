// * * * * * * 
// * * * * * 
// * * * * 
// * * *
// * *
// *

#include<iostream>
using namespace std;

// int main(){
//     for (int i = 5; i>= 0; i--){
//         for (int j = 0; j<=i; j++){
//             cout << "* "; // Print a star followed by a space
//         }
//         cout << endl; // Move to the next line after printing stars
//     }
// }

void pattern(int n){
    for (int i = n; i>= 0; i--){
        for (int j = 0; j<=i; j++){
            cout << "* "; // Print a star followed by a space
        }
        cout << endl; // Move to the next line after printing stars
    }

}

int main(){
    int n = 5; // You can change this value to print a larger or smaller pattern
    pattern(n);
    return 0;
}