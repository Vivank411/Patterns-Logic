// 1 2 3 4 5 
// 1 2 3 4
// 1 2 3
// 1 2 
// 1 


#include<iostream>
using namespace std;

// int main(){
//     for (int i = 5; i>= 1; i--){
//         for (int j = 1; j<=i; j++){
//             cout << j << " "; // Print the value of j followed by a space
//         }
//         cout << endl; // Move to the next line after printing stars
//     }
// }

void pattern(int n){
    for (int i = n; i>=1; i--){
        for (int j = 1; j<=i; j++){
            cout << j << " "; // Print the value of j followed by a space
        }
        cout << endl; // Move to the next line after printing stars
    }
}

int main(){
    int n = 5; // You can change this value to print a larger or smaller pattern
    pattern(n);
    return 0;
}