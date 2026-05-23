//   *     
//    * * *    
//   * * * * *   
//  * * * * * * *  
// * * * * * * * * * 
// * * * * * * * * * 
//  * * * * * * *  
//   * * * * *   
//    * * *    
//     *       


#include<iostream>
using namespace std;    

void pattern1(int n){
    for (int i= 0; i < n; i++){
        for (int j = 0; j < n-i-1; j++){
            cout << " "; // Print a space before the stars
        }
        for (int j = 0; j < 2*i+1; j++){
            cout << "* "; // Print a star followed by a space
        }
        for (int j = 0; j < n-i-1; j++){
            cout << " "; // Print a space after the stars
        }   
        cout << endl; // Move to the next line after printing stars
    }
}

void pattern2(int n){
    for (int i= 0; i < n; i++){
        for (int j = 0; j < i; j++){
            cout << " "; // Print a space before the stars
        }
        for (int j = 0; j < 2*n - (2*i+1); j++){
            cout << "* "; // Print a star followed by a space
        }
        for (int j = 0; j < i; j++){
            cout << " "; // Print a space after the stars
        }   
        cout << endl; // Move to the next line after printing stars
    }
}
int main(){
    int n = 5; // You can change this value to print a larger or smaller pattern
    pattern1(n);
    pattern2(n);
    return 0;
}