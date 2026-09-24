#include<iostream>
using namespace std;

float percentage(); // telling the compiler that these functions exists
void grade();

int main(){
    cout << "*****GRADE CALCULATOR*****"<<endl;
    cout << "--------------------------"<<endl;
    grade();
}
float percentage(){
    float sub1 = 0.00, sub2 = 0.00, sub3 = 0.00, sub4 = 0.00, per = 0.00;
    const int total_marks = 400;
    cout << "Enter your marks of 1st subject: ";
    cin >> sub1;
    cout << "Enter your marks of 2nd subject: ";
    cin >> sub2;
    cout << "Enter your marks of 3rd subject: ";
    cin >> sub3;
    cout << "Enter your marks of 4th subject: ";
    cin >> sub4;
    per = ((sub1+sub2+sub3+sub4)/total_marks)*100;
    cout << "Your percentage is: "<<per<<"% "<<endl;
    return per;
}
void grade(){
    float per = percentage();
    cout << "--------------------------"<<endl;
    if(per >= 90){
        cout << "Grade: A+"<<endl;
    }
    else if(per < 90 && per >= 80){
        cout << "Grade: A"<<endl;
    }
    else if(per < 80 && per >= 70){
        cout << "Grade: B+"<<endl;
    }
    else if(per < 70 && per >= 60){
        cout << "Grade: B"<<endl;
    }
    else if(per < 60 && per >= 50){
        cout << "Grade: C"<<endl;
    }
    else{
        cout << "Grade: F"<<endl;
    }
}
