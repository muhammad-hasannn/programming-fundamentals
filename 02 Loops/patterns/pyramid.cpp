//1. /*PYRAMID WITH NO TOP*/


//   **
//  ****
// ******

// #include<iostream>
// using namespace std;
// int main(){
//     int row = 0;
//     cout << "Enter row: ";
//     cin >> row;
//     for(int i = 1; i <= row; i++){
//         for(int j = row; j >= i; j--){   //---
//             cout << "-";                 //--
//           }                              //-   
          
                              
//         for(int k = 1; k <= i; k++){     //  *
//             cout << "*";                 // **
//         }                                //***
//         
//           for(int l = 1; l <= i; l++){   //*
//             cout << "*";                 //**
//         }                                //***
//
//         cout << endl;
//     }


// }

//2. /*REVERSE PYRAMID WITH NO TOP*/

// ******
//  ****
//   **


// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << "-";
//         }
//         for(int k = rows; k >= i; k--){
//             cout << "*";
//         }
//         for(int l = rows; l >=i; l--){
//             cout << "*";

//         }
        
//         cout << endl;
//     }
// }

//3. /*NOW WITH TOP*/

//    *
//   ***
//  *****
// *******

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){
//             cout << "-";
//         }
//         for(int j = 1; j < i; j++){
//             cout << "*";
//         }
//         for(int k = 1; k <= i; k ++){
//             cout << "*";
//         }
//         cout << endl;
//     }
// }

//4. /*REVERSE PYRAMID WITH TOP*/

// *********
//  *******
//   *****
//    ***
//     *

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter the number of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << "  ";
//         }
//         for(int k = rows; k > i; k--){
//             cout << "* ";
//         }
//         for(int l = rows; l >= i; l--){
//             cout << "* ";
//         }
//         cout << endl;
//     }
// }

/*THREE PYRAMIDS*/

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Enter no. of rows: ";
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = rows; j >= i; j--){
            cout << "  ";
        }
        for(int k = 1; k < i; k++){
            cout << "* ";
        }
        for(int l = 1; l <= i; l++){
            cout << "* ";
        }
        for(int sp1 = rows; sp1 >= i; sp1--){ // sp -> seperator
            cout << "  ";
        }
        for(int m = rows; m >= i; m--){
            cout << "  ";
        }
        for(int n = 1; n < i; n++){
            cout << "* ";
        }
        for(int o = 1; o <= i; o++){
            cout << "* ";
        }
        for(int sp2 = rows; sp2 >= i; sp2--){ // seprator 2
            cout << "  ";
        }
        for(int p = rows; p >= i; p--){
            cout << "  ";
        }
        for(int q = 1; q < i; q++){
            cout << "* ";
        }
        for(int r = 1; r <= i; r++){
            cout << "* ";
        }
        
        cout << endl;
    }
}