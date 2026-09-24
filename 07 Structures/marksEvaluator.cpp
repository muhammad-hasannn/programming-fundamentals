#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

struct marksDetail{
    string name;
    int rollNo = 0;
    float marks[3], totalMarks = 0.00, avg = 0.00;
};

int main(){
    int totalStu = 0;
    cout << "***Student Marks Evaluator***" << endl << endl;
    cout << "For how many students you want to calculate marks? ";
    cin >> totalStu;
    cin.ignore();
    
    marksDetail details[totalStu];

    cout << "Enter details:" << endl;

    for(int i = 0, sNo = 1; i < totalStu; i++, sNo++){
        cout << "Student no. " << sNo << ":" << endl;
        cout << "\tEnter the name of student: ";
        getline(cin, details[i].name);
        cout << "\tEnter roll no. ";
        cin >> details[i].rollNo;
        cout << "\tEnter marks in 1st subject: ";
        cin >> details[i].marks[0];
        cout << "\tEnter marks in 2st subject: ";
        cin >> details[i].marks[1];
        cout << "\tEnter marks in 2st subject: ";
        cin >> details[i].marks[2];
        cin.ignore();

        details[i].totalMarks =  details[i].marks[0] + details[i].marks[1] + details[i].marks[2];
        details[i].avg = (details[i].totalMarks / 3.00);
    }

    cout << "*Average Marks of all Students*" << endl;

    cout << "S.No.  Roll No.  Name              Sub1     Sub2     Sub3     Average    " << endl;
    for(int i = 1; i <= 73; i++) cout << "-";
    cout << endl;

    cout << left;
    for(int i = 0, sNo = 1; i < totalStu; i++, sNo++){
        cout<<setw(7)<<sNo<<setw(10)<<details[i].rollNo<<setw(17)<<details[i].name<<setw(9)<<details[i].marks[0]<<setw(9)<<details[i].marks[1]<<setw(9)<<details[i].marks[2]<<setw(11)<<details[i].avg<<endl;
    }

}