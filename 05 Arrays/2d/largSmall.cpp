#include<iostream>
using namespace std;


int main(){
    int largest = INT16_MIN;
    int smallest = INT16_MAX;
    int matrix[3][3] = {{34,45,656},{43,8,3},{3,67,98}};

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(matrix[i][j] > largest){
                largest = matrix[i][j];
            }
            if(matrix[i][j] < smallest){
                smallest = matrix[i][j];
            }
        }
    }

    cout << "Largest element is: "<<largest<<endl;
    cout << "Smallest element is: "<<smallest<<endl;
}