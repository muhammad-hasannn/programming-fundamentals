#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n = 0;
    vector<int> a;

    cout << "Enter the total number of elements: ";
    cin >> n;

    for(int i = 0; i < n; i++){
        int val = 0;
        cout << "Enter element no. "<<i+1<<": ";
        cin >> val;
        a.push_back(val);
    }

    cout << "\nEntered elements: ";
    for(int i : a){
        cout << i << " ";
    }
    cout << endl;
}