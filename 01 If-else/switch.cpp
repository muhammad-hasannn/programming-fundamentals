/*Problem Statement: Advanced Number Converter
You are given an integer n (1 ≤ n ≤ 1000). Your task is to implement a program that converts the number into a special format using the following rules:

If n is divisible by both 3 and 5, print "FizzBuzz".
If n is divisible by 3 but not by 5, print "Fizz".
If n is divisible by 5 but not by 3, print "Buzz".
Otherwise, print "Not Special".*/

#include<iostream>
using namespace std;

int main(){
    int a = 0;
    cout << "Enter value of a: ";
    cin >> a;
    int cond = 0;
    cond = (a%3 == 0)*1 + (a%5 == 0)*2; 
    switch (cond){
        case 3:
        cout << "FIZZBUZZ";
        break;
        case 1:
        cout << "FIZZ";
        break;
        case 2:
        cout << "BUZZ";
        break;
        default:
        cout << "Not Special";
        break;
    }    
}

/*Problem Statement: Text-Based Calculator
You have to create a text-based calculator that takes two integers a and b (1 ≤ a, b ≤ 1000) and a character operator op as input. The operator op can be:

'A' for Addition (a + b)
'S' for Subtraction (a - b)
'M' for Multiplication (a * b)
'D' for Integer Division (a / b), but if b == 0, print "Error: Division by Zero"*/

// #include<iostream>
// using namespace std;
// int main(){
//     int a=0, b=0;
//     float c=0.00;
//     char op;
//     cout << "Enter first integer: ";
//     cin >> a;
//     cout << "Enter second integer: ";
//     cin >> b;
//     cout << "Enter first letter of an operation which you want to perform. ";
//     cin >> op;
//     switch(op){
//         case 'A':
//         c=a+b;
//         cout << "Addition is: "<<c;
//         break;
//         case 'S':
//         c=a-b;
//         cout << "Subtraction is: "<<c;
//         break;
//         case 'M':
//         c=a*b;
//         cout << "Multiplication is: "<<c;
//         break;
//         case 'D':
//         if(b==0){
//             cout << "Error: Division by zero is not allowed";
//         }
//         else{
//             c=a/b;
//             cout << "Division is: "<<c;
//         }
//         break;
//         default:
//         cout << "Invalid Operator";
//         break;
//     }
// }