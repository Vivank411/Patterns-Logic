// 1 1 
// 2 2 2 
// 3 3 3 3 
// 4 4 4 4 4 
// 5 5 5 5 5 5 

#include<iostream>
using namespace std;

int main(){
    for (int i = 0; i<= 5; i++){
        for (int j = 0; j<=i; j++){
            cout << i << " "; // Print the value of i followed by a space
        }
        cout << endl; // Move to the next line after printing stars
    }
}