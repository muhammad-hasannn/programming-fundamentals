#include<iostream>
using namespace std;


int main(){
    int rowSize = 0, colSize = 0;
    //taking size of matrix
    
    do{
        cout << "Enter no. of rows: ";
        cin >> rowSize;
        cout << "Enter no. of columns: ";
        cin >> colSize;
        if(rowSize != colSize){
            cout << "Error! no. of rows and column should be equal."<<endl;
        }
    }while(rowSize != colSize);

    int a[rowSize][colSize] = {0}, b[rowSize][colSize] = {0}, sum[rowSize][colSize] = {0};

    
    //taking elements
    cout << "Matrix 'a':"<<endl;
    for(int i = 0, r = 1; i < rowSize; i++, r++){
        cout << "Row no. "<<r<<":"<<endl;
        for(int j = 0, c = 1; j < colSize; j++, c++){
            cout << "\tEnter value of column no. "<<c<<": ";
            cin >> a[i][j];
        }
    }
    cout << "Matrix 'b':"<<endl;
    for(int i = 0, r = 1; i < rowSize; i++, r++){
        cout << "Row no. "<<r<<":"<<endl;
        for(int j = 0, c = 1; j < colSize; j++, c++){
            cout << "\tEnter value of column no. "<<c<<": ";
            cin >> b[i][j];
        }
    }

    cout << "Addition of 'a' & 'b':"<<endl;

    //storing sum in sum variable
    for(int i = 0; i < rowSize; i++){
        for(int j = 0; j <colSize; j++){
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    //displaying sum
    for(int i = 0; i < rowSize; i++){
        for(int j = 0; j < colSize; j++){
            cout << sum[i][j] << " ";
        }
        cout << endl;
    }

}