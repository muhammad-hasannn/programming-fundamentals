#include<iostream>
#include<string>
using namespace std;

struct student{
    string name;
    float totalMarks = 0.00;
    char grade;
};

char showgrade(student s){
    if(s.totalMarks >= 85){
        s.grade = 'A';
    }
    else if(s.totalMarks >= 70){
        s.grade = 'B';
    }
    else if(s.totalMarks >= 60){
        s.grade = 'C';
    }
    else{
        s.grade = 'F';
    }
    return s.grade;
}

int main(){
    student s1;
    cout << "Enter name of student: ";
    getline(cin, s1.name);
    do{
        cout << "Enter total marks: ";
        cin >> s1.totalMarks;
        if(s1.totalMarks < 0 || s1.totalMarks > 100){
            cout << "Invalid Marks!" << endl;
            cout << "Enter again." << endl;
        }
    }while(s1.totalMarks < 0 || s1.totalMarks > 100);
    
    cout << "Grade is: " << showgrade (s1);
}