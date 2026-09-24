#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Enter: ";
    cin >> rows;
    for(int i = 1; i < rows; i++){
        for(int j = rows; j >= i; j--){
            cout << " ";
        }
        for(int k = 1; k <= i; k++){
            cout << "* ";
        }
        cout << endl;
    }
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int k = rows; k >= i; k--){
            cout << "* ";
        }
        cout << endl;
    }
}