#include<iostream>
using namespace std;

int main(){
    int num = 0, lastDigit = 0, rev = 0;
    cout << "Enter: ";
    cin >> num;

    while(num > 0){
        lastDigit = num%10; // getting the last digit
        rev = (rev*10) + lastDigit; // rev*10 means adding in zero at last
        num /= 10; // removing the last digit
    }
    cout << "Reverse: "<<rev<<endl;
}

/*by for-loop*/

// #include<iostream>
// using namespace std;

// int main(){
//     int num = 0, lastDigit = 0, rev = 0;
//     cout << "Enter: ";
//     cin >> num;

//     for(int i = num; i > 0; i/=10){
//         lastDigit = i%10;
//         rev = (rev*10) + lastDigit;
//     }
//     cout << "Reverse: "<<rev<<endl;
// }