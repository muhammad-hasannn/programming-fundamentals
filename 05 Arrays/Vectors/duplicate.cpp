#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> a = {8, 3, 8, 8, 4, 3, 2, 1, 2};

    cout << "Original Array" << endl;
    for(int i : a) cout << i << " ";
    cout << endl;

    for(int i = 0; i < a.size(); i++){
        int temp = a[i];
        for(int j = i+1; j < a.size(); ){
            if(a[j] == temp){
                a.erase(a.begin() + j);
            }
            else{
                j++;
            }
        }
    }

    cout << "\nNew Array" << endl;
    for(int i : a) cout << i << " ";
    cout << endl;
}