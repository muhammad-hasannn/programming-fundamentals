// 1
// 23
// 456
// 78910

#include<iostream>
using namespace std;
int main(){
    int rows = 0, p = 1;
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << p<<" ";
            p++;
        }
        
        cout << endl;
    }
}