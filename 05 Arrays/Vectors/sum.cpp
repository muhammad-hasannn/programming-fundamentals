#include<iostream>
#include<vector>
using namespace std;

int main(){
    int sum1 = 0;
    vector<int> a  = {6,8,3,1,7,8};

    for(int i = 0; i < a.size(); i++) sum1 += a[i];

    cout << "Sum is: " << sum1 << endl;

    int sum2 = 0;
    vector<int> b(5,10); // size -> 5, element -> 10 at each place

    for(int i = 0; i < b.size(); i++) sum2 += b[i];
    cout << "\nSum is: " << sum2 << endl;
}