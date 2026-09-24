#include<iostream>
using namespace std;

int main(){
    int mat1rows = 0, mat1col = 0, mat2rows = 0, mat2col = 0;

    //getting dimension
    cout << endl;
    cout << "Part 1: Enter dimension."<<endl;
    cout << endl;
    do{
        cout << "Matrix 1:"<<endl;
        cout << endl;
        cout << "Enter no. of rows of 1st Matrix: ";
        cin >> mat1rows;
        cout << "Enter no. of columns of 1st matrix: ";
        cin >> mat1col;
    
        cout << "Matrix 2:"<<endl;
        cout << endl;
        cout << "Enter no. of rows of 2nd Matrix: ";
        cin >> mat2rows;
        cout << "Enter no. of columns of 2nd matrix: ";
        cin >> mat2col;
    
        if(mat1col != mat2rows){
            cout << "Invalid no. of rows and columns!" << endl;
        }
    }while(mat1col != mat2rows);

    //getting elements
    cout << endl;
    cout << "Part 2: Enter elements."<<endl;
    cout << endl;
    
    int mat1[mat1rows][mat1col] = {0};
    int mat2[mat2rows][mat2col] = {0};

    cout << endl;
    cout << "Matrix 1:"<<endl;
    cout << endl;
    for(int i = 0, r = 1; i < mat1rows; i++, r++){
        cout << "Row no. "<<r<<":"<<endl;
        for(int j = 0, c = 1; j < mat1col; j++, c++){
            cout << "\tEnter value of column no. "<<c<<": ";
            cin >> mat1[i][j];
        }
    }

    cout << endl;
    cout << "Matrix 2:"<<endl;
    cout << endl;
    for(int i = 0, r = 1; i < mat2rows; i++, r++){
        cout << "Row no. "<<r<<":"<<endl;
        for(int j = 0, c = 1; j < mat2col; j++, c++){
            cout << "\tEnter value of column no. "<<c<<": ";
            cin >> mat2[i][j];
        }
    }

    //calculating sum
    int product[mat1rows][mat2col] = {0};
    int sum = 0;
    
    
    for(int i = 0; i < mat1rows; i++){
        for(int j = 0; j < mat2col; j++){
            for(int k = 0; k < mat1col; k++){ //staying at 1st row, moving accros columns...
                sum += mat1[i][k] * mat2[k][j];
            }
            product[i][j] = sum;
            sum = 0; 
        }
    }
    
    //displaying
    cout << endl;
    cout << "3. Resultant"<<endl;
    cout << endl;

    for(int i = 0; i < mat1rows; i++){
        for(int j = 0; j < mat2col; j++){
            cout << product[i][j] << " ";
        }
        cout << endl;
    }


}