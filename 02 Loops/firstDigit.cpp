#include<iostream>
using namespace std;


int main(){
    int num = 0;
    cout << "Enter: ";
    cin >> num;

    while(num >= 10){
        num /= 10;
    }
    
    cout << "Most significant digit (first digit) is: "<<num<<endl;
}