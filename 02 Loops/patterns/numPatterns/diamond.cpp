#include<iostream>
using namespace std;


int main(){
    int rows;
    cin >> rows;
    for(int i = 1; i < rows; i++){
        for(int j = rows; j >= i; j--){
            cout << " ";
        }
        for(int k = 1, p = 1; k <= i; k++, p++){
            cout << p<<" ";
        }
        
        cout << endl;
    }
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int k = rows, p = 1; k >= i; k--, p++){
            cout << p<<" ";
        }
        
        cout << endl;
    }



}
