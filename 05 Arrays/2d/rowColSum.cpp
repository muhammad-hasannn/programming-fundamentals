/*Write a program to calculate sum of individual rows and coloumns*/

#include<iostream>
using namespace std;


int main(){
    int matrix[3][3];
    int rowSum[3] = {0}, colSum[3] = {0};// initialize them, so they don't carry garbage value...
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
            if(i == 0){
                rowSum[0] += matrix[i][j];
            }
            if(i == 1){
                rowSum[1] += matrix[i][j];
            }
            if(i == 2){
                rowSum[2] += matrix[i][j];
            }

            if(j == 0){
                colSum[0] += matrix[i][j];
            }
            if(j == 1){
                colSum[1] += matrix[i][j];
            }
            if(j == 2){
                colSum[2] += matrix[i][j];
            }
        }
    }

    cout << "Row 1 sum: "<<rowSum[0]<<endl;
    cout << "Row 2 sum: "<<rowSum[1]<<endl;
    cout << "Row 3 sum: "<<rowSum[2]<<endl;

    cout << "Col 1 sum: "<<colSum[0]<<endl;
    cout << "Col 2 sum: "<<colSum[1]<<endl;
    cout << "Col 3 sum: "<<colSum[2]<<endl;
    


}