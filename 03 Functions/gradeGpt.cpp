#include<iostream>
using namespace std;

float obt_marks(){
    float sub1 = 0.00, sub2 = 0.00, sub3 = 0.00, sub4 = 0.00, sub5 = 0.00, obt_marks = 0.00;
    cout << "Enter marks of 1st subject: ";
    cin >> sub1;
    cout << "Enter marks of 2nd subject: ";
    cin >> sub2;
    cout << "Enter marks of 3rd subject: ";
    cin >> sub3;
    cout << "Enter marks of 4th subject: ";
    cin >> sub4;
    cout << "Enter marks of 5th subject: ";
    cin >> sub5;
    obt_marks = (sub1+sub2+sub3+sub4+sub5);
    cout << "Your obtained marks are: "<<obt_marks<<endl;
    return obt_marks;
}
float percentage(){
    float percentage = 0.00;
    const int total = 500;
    float obtained = obt_marks();
    percentage = (obtained/total)*100;
    cout << "Your percentage is: "<<percentage<<endl;
    return percentage;
}
void grade(){
    float per = percentage();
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
int main(){
    cout << "GRADE CALCULATOR"<<endl;
    grade();
}

