#include<iostream>
#include<vector>
using namespace std;

int main(){
    int min = INT16_MAX, max = INT16_MIN;
    vector<int> a = {4,7,3,-1,8,10,4,5,6};

    for(int i = 0; i < a.size(); i++){
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }

    cout << "Minimum is: " << min << endl;
    cout << "Maximum is: " << max << endl;
}