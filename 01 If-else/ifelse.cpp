/*10% DISCOUNT QUESTION*/

#include<iostream>
using namespace std;
    
int main(){
    int no_of_products = 0;
    cout << "Enter the no. of products you have purchased (each product = RS 100): ";
    cin >> no_of_products;
    float total_price = 0.00;
    total_price = no_of_products*100;
    if(total_price > 1000){
        float final_price = 0.00;
        // final_price = (total_price-(total_price*(10/100))); 
        // here the 10/100 will perform the integer division, mtlb answer 0.1 ki jaga 0 aai ga, to discount zero hoga

        // to tackle this prob.
        final_price = (total_price-(total_price*(10.00/100))); //10.00
        // upar tm nay EXPLICIT float division ki hai,

        //IMPLICIT float divsion:
        // float(10)/100

        //ANOTHER GOOD SOLUTION
        //if a person is getting 10% discount, it means he have to 90% amount and 90% = 0.9 so,
        // final_price = (total_price*0.9);

        cout << "Your total discounted bill is: "<<final_price;
    }
    else{
        float final_price = 0.00;
        total_price = final_price;
        cout << "Your total bill is: "<<final_price;
    }
}



/*Problem: Write a C++ program that takes three integer inputs representing the sides of a triangle. Your program should:

First, check if the given sides form a valid triangle. (A triangle is valid if the sum of any two sides is greater than the third side.)
If valid, classify it as:
Equilateral (all sides are equal)
Isosceles (two sides are equal)
Scalene (all sides are different)
If it's not a valid triangle, print "Invalid Triangle"*/


// #include<iostream>
// using namespace std;
// int main(){
//     float a=0.00, b=0.00, c=0.00;
//     cout << "Enter first side of triangle: ";
//     cin >> a;
//     cout << "Enter second side of triangle: ";
//     cin >> b;
//     cout << "Enter third side of triangle: ";
//     cin >> c;
//     if(a+b>c || a+c>b || b+c>a){
//         if(a==b && b==c){
//             cout << "Equilateral";
//         }
//         else if(a==b || a==c || b==c){
//             cout << "Isosceles";
//         }
//         else{
//             cout << "Scalene";
//         }
//     }
//     else{
//         cout << "Invalid triangle";
//     }
// }