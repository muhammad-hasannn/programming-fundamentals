#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

struct carDetails{
    string brand;
    int modelYear = 0;
    float price = 0;
};

int main(){
    carDetails car[3];

    cout << "***Car Details Table Generator***" << endl;

    cout << "Enter your car details:" << endl;

    for(int i = 0, sNo = 1; i < 3; i++, sNo++){
        cout << "Car no. "<<sNo<<":"<<endl;
        cout << "\tEnter brand: ";
        cin >> car[i].brand;
        cout << "\tEnter Model Year: ";
        cin >> car[i].modelYear;
        cout << "\tEnter price: ";
        cin >> car[i].price;
    }

    cout << "*---Your Car Details---*" << endl;
    cout << "S.No.  Brand        Model Year     Price($)" << endl;
    for(int i = 1; i <= 43; i++) cout <<"-";
    cout << endl;

    for(int i = 0, sNo = 1; i < 5; i++, sNo++){

        cout << left;
        cout<<setw(7)<<sNo<<setw(13)<<car[i].brand<<setw(15)<<car[i].modelYear<<setw(8)<<car[i].price<<endl;
    }
}