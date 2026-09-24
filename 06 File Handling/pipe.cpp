#include<iostream>
#include<string>
#include<fstream>
using namespace std;

void enterData(int sNo){
    string name, program;
    int regNo = 0;

    cout << "Student no. "<<sNo<<":"<<endl;
    cout << "Enter registration number: ";
    cin >> regNo;
    cin.ignore();
    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter program: ";
    getline(cin, program);

    ofstream sendData("pipe.txt", ios::app);
    if(!sendData.is_open()){
        cout << "Error in opening file to send data!" << endl;
    }
    else{
        sendData << regNo << "|" << name << "|" << program << endl; //sending data
        cout << "Recorded Successfully!" << endl;
        sendData.close();
    } 
}

void viewData(){
    string line, name, program;
    int regNo = 0;

    ifstream getData("pipe.txt", ios::in);
    if(!getData.is_open()){
        cout << "Error in opening file for getting data!" << endl;
    }
    else{
        cout << "---Available Record---"<< endl;
        cout << endl;
        cout << "S.No. | Reg. No. | Name                   | Program " << endl;
        cout << endl;
        int sNo = 1;
        while(!getData.eof()){
            getline(getData, line);
            if(line.empty()) continue;
            
            int pos1 = line.find('|');
            int pos2 = line.find('|', pos1 + 1);
            
            regNo = stoi(line.substr(0, pos1)); // stoi() to convert string into int....
            name = line.substr(pos1 + 1, ((pos2 - pos1) - 1));
            program = line.substr(pos2 + 1);
            
            cout <<""<<sNo<<"       "<<regNo<<"       "<<name<<"   "<<program << endl;
            sNo++;
        }
        getData.close();
    }
}

int main(){
    cout << "***Welcome to Student Managment System***" << endl;
    int choice = 0;
    do{
        cout << endl;
        cout <<"\t---MENU---"<<endl;
        cout << "To enter record, press '1'"<< endl;
        cout << "To view record, press '2'"<<endl;
        cout << "To exit, press '3'"<<endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if(choice == 1){
            int noOfStu = 0;
            cout << endl;
            cout << "Enter the no. of students for which you want enter data: ";
            cin >> noOfStu;
            cin.ignore();

            for(int i = 1; i <= noOfStu; i++){
                cout << endl;
                enterData(i);
                cout << endl;
            }
        }
        else if(choice == 2){
            viewData();
        }
        else if(choice == 3){
            cout << endl;
            cout << "Closing program..."<< endl;
        }
        else{
            cout << endl;
            cout << "Invalid choice!"<< endl;
            cout << endl;
        }
    }while(choice != 3);

}