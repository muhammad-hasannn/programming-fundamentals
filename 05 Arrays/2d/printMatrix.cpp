#include<iostream>
using namespace std;


int main(){
    int matrix[3][3];

    for(int i = 0, row = 1; i < 3; i++, row++){
        cout << "Row no. "<<row<<":"<<endl;
        for(int j = 0, col = 1; j < 3; j++, col++){
            cout << "\tEnter value in coloumn no. "<<col<<": ";
            cin >> matrix[i][j];
        }
    }

    cout << "Matrix:"<<endl;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << matrix[i][j] << " ";
        }
        
        cout << endl;
    }

}