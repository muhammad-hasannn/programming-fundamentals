#include<iostream>
#include<string>
#include<fstream>
using namespace std;

void writeFile(){
    string name;
    int age = 0;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Now enter age of "<<name<<": ";
    cin >> age;
    cin.ignore();
   
    ofstream outFile("writeRead.txt", ios::app);

    if(!outFile.is_open()){
        cout << endl;
        cout << "Error in opening file."<<endl;
        cout << endl;
    }
    else{
        outFile << name << " ";
        outFile << age << endl;
        cout << endl;
        cout << "Name entered successfully!" << endl;
        outFile.close();
    }
}

void readFile(){
    string readNameAge;

    ifstream inFile("writeRead.txt", ios::in);
    if(!inFile.is_open()){
        cout << endl;
        cout << "Error in opening file for reading." << endl;
        cout << endl;
    }
    else{
        int sNo = 1;
        cout << "Data from file:" << endl;
        cout << endl;
        while(getline(inFile, readNameAge)){
            cout << sNo << ". " << readNameAge << endl;
            sNo++;
        }
        cout << endl;
        inFile.close();
    }
}


int main(){
    int choice = 0;
    cout << "***Welcome to Student Name and Age Registration***" << endl;
    cout << endl;
    do{
        cout << "\tMENU" << endl;
        cout << "To enter name & age, press '1'"<< endl;
        cout << "To read names, press '2'"<<endl;
        cout << "To exit, press '3'" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore(); // clean buffer after taking choice... 
        cout << endl;
        if(choice == 1){
            writeFile();
        }
        else if(choice == 2){
            readFile();
        }
        else if(choice == 3){
            cout << endl;
            cout << "Closing program..." << endl;
        }
        else{
            cout << endl;
            cout << "Invalid choice!" << endl;
            cout << endl;
        }

    }while(choice != 3);
}