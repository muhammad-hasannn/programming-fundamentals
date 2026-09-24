#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "abcdabcabcdf", p = "abcdf";
    int index = 0;

    for(int i = 0; i < s.length(); i++){
        if(s[i] == p[0]){
            string check = s.substr(i, p.length());
            if(check == p){
                index = i;
                break;
            }
        }
    }

    cout << "pattern found at index "<<index<<"." << endl;
}