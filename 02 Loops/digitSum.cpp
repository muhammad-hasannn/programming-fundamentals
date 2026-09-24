#include<iostream>
using namespace std;

int main(){
    int num = 0, lastDigit = 0, sum = 0;
    cout << "Enter: ";
    cin >> num;

    while(num > 0){
        lastDigit = num%10;
        sum += lastDigit;
        num /= 10;
    }
    cout << "Sum of all digits is: "<<sum<<endl;

}