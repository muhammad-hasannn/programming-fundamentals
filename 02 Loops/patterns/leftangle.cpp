/*LEFT ANGLE*/

//   *
//  **
// ***  

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "enetr no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){   //writing a inner loop to print right angle with space
//             cout << "-"; 
//         }
//         for(int k = 1; k <= i; k++){
//             cout << "*";
//         }
//         cout << endl;
//     }

// }

/*DECREASING LEFT ANGLE*/

// ***
//  **
//   *

#include<iostream>
using namespace std;
int main(){
    int row = 0;
    cout << "Enter no. of row: ";
    cin >> row;
    for(int i = 1; i <= row; i++){
        for(int j = 1; j <= i; j++){
            cout << "-";
        }
        for(int k = row; k >= i; k--){
            cout << "*";
        }
        cout << endl;
    }

}