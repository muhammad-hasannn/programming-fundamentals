// *      *
// **    **
// ***  ***
// ********

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Enter rows: ";
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << "*";
        }
        for(int k = rows; k > i; k--){ //removed = from coloumn's condition, so that it prints one less coloumn
            cout << "-";
        }
        for(int l = rows; l > i; l--){ //removed = from coloumn's condition, so that it prints one less coloumn
            cout << "-";
        }
        for(int m = 1; m <= i; m++){
            cout << "*";
        }
        cout << endl;
    }

}