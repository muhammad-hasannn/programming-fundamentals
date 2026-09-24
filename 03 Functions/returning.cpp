/*PARAMETERIZED FUNCTION*/

#include<iostream>
using namespace std;

float add(float a, float b){ // in round brackets i have declare variables, because they will be transfered...
    float result = 0;
    result = a + b;
    return result;
}
int main(){
    float result = 0.00;
    float num1 = 0.00, num2 = 0.00;
    cout << "Enter 1st number: ";
    cin >> num1;
    cout << "Enter 2nd number: ";
    cin >> num2;
    result = add(num1, num2); // num1 , num2 is basically passing the arguments, means do with these
    cout << "The result is: "<<result<<endl;
}

/*NON PARAMETERIZED FUNCTION*/

// #include<iostream>
// using namespace std;

// float addition(){
//     float a = 0.00, b = 0.00, result = 0.00;
//     cout << "Enter first number: ";
//     cin >> a;
//     cout << "Enter second number: ";
//     cin >> b;
//     result = a + b;
//     cout << "result: "<<result<<endl;
//     return result;
// }
// int main(){
//     float final_result = addition();
//     cout << "Doubled result is: "<<final_result*2; // reusing that returned value
// }