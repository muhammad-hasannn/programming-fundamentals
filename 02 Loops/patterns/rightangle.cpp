/*SIMPLE RIGHT ANGLE*/

// *
// **
// ***

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << "* ";

//         }
//         cout << endl;
//     }
// }

/*DECREASING RIGHT ANGLE*/

// ***
// **
// *



#include<iostream>
using namespace std;
int main(){
    int row = 0;
    cout << "Enter no. of rows: ";
    cin >> row;
    for(int i = 1; i <= row; i++){
        for(int j = row; j >= i; j--){
            cout << "* ";
        }
        cout << endl;
    }

}