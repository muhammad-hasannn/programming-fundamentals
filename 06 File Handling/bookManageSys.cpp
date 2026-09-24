#include<iostream>
#include<string>
#include<fstream>
#include<iomanip>
using namespace std;

void addBooks(int sNo){
    string title, author, status;
    int id = 0;

    cout << "Book number \'"<<sNo<<"\':" << endl;
    cout << "\tEnter book ID: ";
    cin >> id;
    cin.ignore();
    cout << "\tEnter Title: ";
    getline(cin, title);
    cout << "\tEnter the name of Author: ";
    getline(cin, author);
    do{
        cout << "\tEnter Status: Press 'a' for avaiable, Press 'b' for borrowed: ";
        getline(cin, status);

        if(status != "a" && status != "A" && status != "b" && status != "B"){
            cout << endl;
            cout << "\tError! Invalid status." << endl;
            cout << endl;
        }
    }while(status != "a" && status != "A" && status != "b" && status != "B");

    ofstream fileOut("bookRecord.txt", ios::app);
    if(!fileOut.is_open()){
        cout << "Error in opening file to add book." << endl;
    }
    else{
        fileOut << id << "|" << title << "|" << author << "|" << status << endl;
        cout << "Record enetered successfully!" << endl;
        fileOut.close();
    }
}

void viewBooks(){
    string readTitle, readAuthor, readStatus, row;
    int readId = 0;

    ifstream fileIn("bookRecord.txt", ios::in);

    if(!fileIn.is_open()){
        cout << "Error in opening file to view book(s)." << endl;
    }
    else{
        int sNo = 1;
        cout << "S.No.   Id      Title                       Author             Status" << endl;
        for(int i = 1; i <= 69; i++) cout << "-";
        cout << endl;
        while(!fileIn.eof()){
            getline(fileIn, row);
            if(row.empty()) continue;

            int pos1 = row.find('|');
            int pos2 = row.find('|', pos1 + 1);
            int pos3 = row.find('|', pos2 + 1);

            readId = stoi(row.substr(0, pos1));
            readTitle = row.substr(pos1 + 1, (pos2 - pos1) - 1);
            readAuthor = row.substr(pos2 + 1, (pos3 - pos2) - 1);
            readStatus = row.substr(pos3 + 1);

            cout << left; //this will be effective for all setw() functions after it...
            cout <<setw(8)<<sNo<<setw(8)<<readId<<setw(28)<<readTitle<<setw(19)<<readAuthor<<setw(10)<<readStatus<<endl;
            sNo++;
        }
        fileIn.close();
    }
}

void findBook(int targetId){
    int realId = 0;
    string realTitle, realAuthor, realStatus, row;
    bool found = false;

    ifstream fileIn("bookRecord.txt", ios::in);

    if(!fileIn.is_open()){
        cout << "Error in opening file to find book." << endl;
    }
    else{
        int sNo = 1;
        while(!fileIn.eof()){
            getline(fileIn, row);
            if(row.empty()) continue;

            int pos1 = row.find('|');
            int pos2 = row.find('|', pos1 + 1);
            int pos3 = row.find('|', pos2 + 1);

            realId = stoi(row.substr(0, pos1));
            realTitle = row.substr(pos1 + 1, (pos2 - pos1) - 1);
            realAuthor = row.substr(pos2 + 1, (pos3 - pos2) - 1);
            realStatus = row.substr(pos3 + 1);

            if(realId == targetId){
                found = true;
                break;
            }
        }

        if(found){
            cout << "Book found!" << endl << endl;
            cout << "S.No.   Id      Title                       Author             Status" << endl;
            for(int i = 1; i <= 69; i++) cout << "-";
            cout << endl;
            cout << left; //this will be effective for all setw() functions after it...
            cout <<setw(8)<<sNo<<setw(8)<<realId<<setw(28)<<realTitle<<setw(19)<<realAuthor<<setw(10)<<realStatus<<endl;
        }
        else{
            cout << endl;
            cout << "Book not found" << endl;
        }

        fileIn.close();    
    }
}

int main(){
    cout << "***Welcome to Library Book Managment System***" << endl;
    int choice = 0;

    do{
        cout << endl;
        cout << "\t---MENU---" << endl;
        cout << "To add book(s), press '1'" << endl;
        cout << "To view book(s), press '2'" << endl;
        cout << "To find any book, press '3'" << endl;
        cout << "To exit, press '0'" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();
        cout << endl;

        if(choice == 1){
            int totalBooks = 1;
            cout << "Enter no. of book(s) you want to add: ";
            cin >> totalBooks;
            cin.ignore();
            for(int i = 1; i <= totalBooks; i++){
                cout << endl;
                addBooks(i);
                cout << endl;
            }
        }
        else if(choice == 2){
            cout << "Book(s) Record" << endl;
            viewBooks();
        }
        else if(choice == 3){
            int targetId = 0;
            cout << endl;
            do{
                cout << "Enter book ID: ";
                cin >> targetId;
                if(targetId <= 0){
                    cout << endl;
                    cout << "Invalid ID!" << endl << endl;
                }
            }while(targetId <= 0);
            findBook(targetId);
        }
        else if(choice == 0){
            cout << endl;
            cout << "Closing library! GoodBye :)" << endl;
        }
        else{
            cout << endl;
            cout << "Invalid choice!" << endl;
            cout << endl;
        }
    }while(choice != 0);
}