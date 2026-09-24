#include<iostream>
using namespace std;


int main(){
    int matrix[3][3];
    int evenCount = 0, oddCount = 0;
    cout << "Enter Elements."<<endl;

    for(int i = 0, r = 1; i < 3; i++, r++){
        cout << "Row no. "<<r<<": "<<endl;
        for(int j = 0, c = 1; j < 3; j++, c++){
            cout << "\tEnter value coloumn no. "<<c<<": ";
            cin >> matrix[i][j];
        }
    }
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(matrix[i][j]%2 == 0){
                evenCount++;
            }
            else{
                oddCount++;
            }
        }
    }

    cout << "Total even numbers are: "<<evenCount<<endl;
    cout << "Total odd numbers are: "<<oddCount<<endl;

}