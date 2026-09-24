/*Calculating GPA for unknown number of Subjects*/

#include<iostream>
using namespace std;

float gradePoint(float marks){
    float gp = 0.00;
    if(marks >= 85 && marks <= 100){
        gp = 4.0;
    }
    else if(marks >= 80 && marks <= 84){
        gp = 3.7;
    }
    else if(marks >= 75 && marks <= 79){
        gp = 3.3;
    }
    else if(marks >= 70 && marks <= 74){
        gp = 3.0;
    }
    else if(marks >= 65 && marks <= 69){
        gp = 2.7;
    }
    else if(marks >= 60 && marks <= 64){
        gp = 2.3;
    }
    else if(marks >= 55 && marks <= 59){
        gp = 2.0;
    }
    else if(marks >= 50 && marks <= 54){
        gp = 1.7;
    }
    else{
        gp = 0.00;
    }
    return gp;
}

int main(){
    int totalCourses = 0;
    float marks = 0.00, cr = 0.00, gp = 0.00, gpInToCr = 0.00;
    float totalCr = 0.00, totalGp = 0.00, gpa = 0.00;

    cout << "***Welcome To GPA Calculator***"<<endl;
    cout << endl;
    cout << "Enter no. of Courses of which you want to calculate GPA: ";
    cin >> totalCourses;
    cout << endl;

    for(int i = 1; i <= totalCourses; i++){
        cout << "Enter marks of your course no. "<<i<<": ";
        cin >> marks;
        cout << "Enter credit hour of course no. "<<i<<": ";
        cin >> cr;

        gp = gradePoint(marks);
        cout << endl;
        cout << "Your grade point in course no. "<<i<<" is: "<<gp<<endl;
        cout << endl;

        gpInToCr = cr*gp;

        totalGp += gpInToCr;
        totalCr += cr;
    }
    
    gpa = ((totalGp)/(totalCr));
    cout << "Your GPA is: "<<gpa<<endl;

}