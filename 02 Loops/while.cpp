/*SUM OF INTEGERS UPTO N*/

// #include<iostream>
// using namespace std;
// int main(){
//     int n=1, count=1, sum=0;
//     cout << "Enter the number of integers which you want to add from 1. ";
//     cin >> n;
//     while(count<=n){
//         sum += count;
//         count++;
//     }
//     cout << "the sum is: "<<sum<<endl;
// }

/*assume that a professor needs to write a program to determine the average score for each student during the term. The professor gives four exams in each term to each student. 
This is also a case in which the iteration limit is fixed, but the professor can run the program several times with the scores for different students
*/

#include<iostream>
using namespace std;
int main(){
    bool choice = 1; //initializing it with y to run atleast one time.
    while(choice){
        float sub1=0.00, sub2=0.00, sub3=0.00, sub4=0.00;
        float avg=0.00;
        cout << "Enter the marks of first subject: ";
        cin >> sub1;
        cout << "Enter the marks of second subject: ";
        cin >> sub2;
        cout << "Enter the marks of third subject: ";
        cin >> sub3;
        cout << "Enter the marks of fourth subject: ";
        cin >> sub4;
        avg =  (sub1+sub2+sub3+sub4)/4.0;
        cout << "Student average marks are: "<<avg<<endl;
        cout << "do you want to calculate average for another student? (0/1): ";
        cin >> choice;
    }
    cout << "program ended!";
}

/*FACTORIAL*/

// #include<iostream>
// using namespace std;
// int main(){
//     int num = 0, fact = 1, count = 1;
//     cout << "Enter number: ";
//     cin >> num;
//     while(count<=num){
//         fact = count*fact;
//         count++;
//     }
//     cout << "Factirial of "<<num<<" is: "<<fact<<endl;
// }
