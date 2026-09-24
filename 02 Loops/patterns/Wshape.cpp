// ********
// ***  ***
// **    **
// *      * 

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Enter rows: ";
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = rows; j >= i; j--){
            cout << "*";
        }
        for(int k = 1; k <= i; k++){// as we know these loops controls coloumns, so remove = to print one less coloumn
            cout <<"-";
        }
        for(int l = 1; l <= i; l++){
            cout << "-";
        }for(int m = rows; m >= i; m--){
            cout << "*";
        }

        
        
        cout << endl;
    }
}