#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> a, b;
    int n = 0;

    cout << "Enter no. of elements: ";
    cin >> n;

    cout << endl;
    for(int i = 0; i < n; i++){
        int val = 0;
        cout << "Enter element no. "<<i+1<<": ";
        cin >> val;
        a.push_back(val);
    }

    cout << "\nOriginal Array: " << endl;
    for(int i : a) cout << i << " ";
    cout << endl;

    //reversing
    for(auto i = a.rbegin(); i != a.rend(); i++) b.push_back(*(i));

    cout << "\nReversed Array: " << endl;
    for(int i : b) cout << i << " ";
    cout << endl;
}