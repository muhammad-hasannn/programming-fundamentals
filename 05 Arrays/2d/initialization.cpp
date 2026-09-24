#include<iostream>
using namespace std;

int main(){
    // 1st Approach
    int mark[3][5] = {{98,89,43,76,54},{98,89,43,76,54},{98,89,43,76,54}};


    // 2nd Approach
    int marks[3][5] =
    {
        {89,65,34,34},
        {89,65,34,34},
        {89,65,34,34}
    };

    for(int i = 0; i < 3; i++){
        cout << "Subject:"<<endl;
        for(int j = 0; j < 5; j++){
            cout << "\tMarks: "<<marks[i][j]<<endl;
        }
    }
}