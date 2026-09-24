#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> a = {4,7,3,4,5,6};
    int target = 0;
    bool found = false;
    int index = 0;

    cout << "Enter element to find: ";
    cin >> target;

    for(int i = 0; i < a.size(); i++){
        if(a[i] == target){
            index = i;
            found = true;
            break;
        }
    }

    if(found) cout << "Element found at index "<<index<<"." << endl;
    else cout << "Element not found." << endl;
}