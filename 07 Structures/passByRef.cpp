#include<iostream>
#include<string>
using namespace std;

struct account{
    string name;
    float balance = 0.00;
};

void deposit(account &acc){
    float amount = 0.00;
    cout << "Enter amount: ";
    cin >> amount;
    acc.balance += amount;
    cout << "Added!" << endl;
}

int main(){
    account a1;
    bool choice;

    cout << "Welcome to My Bank" << endl;
    cout << "Enter your name: ";
    getline(cin, a1.name);

    do{
        cout << "Do you want to add Money?(0/1) ";
        cin >> choice;

        if(choice){
            deposit(a1);
            cout << "New balance: " << a1.balance << endl;
        }
        else{
            cout << "Closing..." << endl;
        }
    }while(choice);
}