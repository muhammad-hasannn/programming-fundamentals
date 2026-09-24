#include<iostream>
#include<string>
using namespace std;

struct bankAccount{
    string name;
    float balance = 0.00;
};

void deposit(bankAccount &acc){
    float amount = 0.00;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    acc.balance += amount;
    cout << "Added!" << endl;
}

void withdraw(bankAccount &acc){
    float amount = 0.00;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if(amount > acc.balance){
        cout << "Insufficient Balance." << endl;
        return;
    }
    else{
        acc.balance -= amount;
        cout << "Withdrawal Successfull." << endl;
    }
}

int main(){
    bankAccount a1;
    cout << "***ATM Deposit and Withdrwal System***" << endl;
    cout << "Enter your name: ";
    getline(cin, a1.name);

    int choice = 0;

    do{
        cout << "To deposit amount, press '1'" << endl;
        cout << "To withdraw amount, press '2'" << endl;
        cout << "To check balance, press '3'" << endl;
        cout << "To exit, press '0'" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice){
            case 1:
            deposit(a1);
            break;
            case 2:
            withdraw(a1);
            break;
            case 3:
            cout << "Available balance: " << a1.balance << endl;
            break;
            case 0:
            cout << "Good bye!" << endl;
            break;
            default:
            cout << "Invalid choice!" << endl;
            break;
        }
    }while(choice != 0);
}