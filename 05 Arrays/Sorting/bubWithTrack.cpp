#include<iostream>
using namespace std;


int main(){
    int a[8];

    //getting elements
    for(int i = 0; i < 8; i++){
        cout << "Enter element no. "<<i+1<<": ";
        cin >> a[i];
    }

    cout << "\nOriginal Array" << endl;
    for(int i = 0; i < 8; i++) cout << a[i] << " ";
    cout << endl << endl;

    //sorting
    for(int i = 0; i < 8-1; i++){
        for(int j = 0; j < 8-i-1; j++){
            if(a[j] > a[j+1]) swap(a[j], a[j+1]);
        }
        cout << "Current state: ";
        for(int k = 0; k < 8; k++) cout << a[k] << " ";
        cout << endl;
    }

    cout << "\nSorted Array" << endl;
    for(int i = 0; i < 8; i++) cout << a[i] << " ";
    cout << endl;
}