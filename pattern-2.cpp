// * 
// * * 
// * * * 
// * * * * 
// * * * * * 
// * * * * * * 

#include<iostream>
using namespace std;

int main(){
    for (int i = 0; i<= 5; i++){
        for (int j = 0; j<=i; j++){
            cout << "* "; // Print a star followed by a space
        }
        cout << endl; // Move to the next line after printing stars
    }
}