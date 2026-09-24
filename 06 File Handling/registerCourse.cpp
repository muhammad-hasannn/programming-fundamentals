#include<iostream>
#include<string>
#include<fstream>
using namespace std;

void writeOnFile(){
    string name, course;
    int credit = 0;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter course name: ";
    getline(cin, course);
    cout << "Enter credit hour: ";
    cin >> credit;
    cin.ignore();

    ofstream writeEntry("registerCourse.txt", ios::app);
    
    if(!writeEntry.is_open()){
        cout << "Error in opening file." << endl;
    }
    else{
        writeEntry << name << " - " << course << " - " << credit << endl;
        writeEntry.close();
        cout << endl;
        cout << "Data entered Successfully!" << endl;
        cout << endl;
    }
}

void readFromFile(){
    string fileData;

    ifstream readEntry("registerCourse.txt", ios::in);
    if(!readEntry.is_open()){
        cout << "Error in openong file for reading" << endl;
    }
    else{
        int sNo = 1;
        cout << "--Registered Students--" << endl;
        cout << endl;
        while(!readEntry.eof()){
            
            getline(readEntry, fileData);
            if(fileData.empty()){
                continue; //beacause eof stops when it gets a empty line, so if there any empty line by mistake, it should continue
            }
            cout << sNo << ". " << fileData << endl;
            sNo++;

        }
        readEntry.close();
    }
}



int main(){
    cout << "***Course Registration System***" << endl;
    int choice = 0;
    do{
        cout << endl;
        cout << "\t---MENU---" << endl;
        cout << "To enter record, press '1'" << endl;
        cout << "To view all records, press '2'" << endl;
        cout << "To exit, press '3'" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if(choice == 1){
            cout << endl;
            writeOnFile();
            cout << endl;
        }
        else if(choice == 2){
            cout << endl;
            readFromFile();
            cout << endl;
        }
        else if(choice == 3){
            cout << endl;
            cout << "Closing program..." << endl;
            cout << endl;
        }
        else{
            cout << endl;
            cout << "Invalid choice!" << endl;
            cout << endl;
        }

    }while(choice != 3);
    


}