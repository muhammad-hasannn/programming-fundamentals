#include<iostream>
using namespace std;

int main(){
    int num = 0, lastDigit = 0, product = 1;
    cout << "Enter: ";
    cin >> num;

    while(num > 0){
        lastDigit = num%10;
        product *= lastDigit;
        num /= 10;
    }
    cout << "Product is: "<<product<<endl;

}