#include<iostream>
using namespace std;

int main(){
    char matrix[2][3] = {{'a','b','c'},{'d','e','f'}};
    cout << "Actual Matrix:"<<endl;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            cout << matrix[i][j] <<" ";
        }
        cout << endl;
    }

    char trans[3][2]; // to store transpose
    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 2; j++){
            trans[i][j] = matrix[j][i];
        }
    }
    
    //printing transpose
    cout << "Transpose: "<<endl;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 2; j++){
            cout << trans[i][j] << " ";
        }
        cout << endl;
    }

}