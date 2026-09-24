#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> a = {4,7,3,-1,8,10,4,5,6};
    int place = 0;

    for(int i : a) cout << i << " ";
    cout << endl;

    do{
        cout << "Enter the place of element which you want to delete: ";
        cin >> place;
    }while(place > a.size());

    //erasing
    a.erase(a.begin() + (place - 1), a.begin() + place);
    
    cout << "Updated array" << endl;
    for(int i : a) cout << i << " ";
    cout << endl;
        
}