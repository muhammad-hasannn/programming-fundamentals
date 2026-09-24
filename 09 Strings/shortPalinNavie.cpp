#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

bool checkPalindrom(string actual){
    int start = 0, end = actual.length()-1;
    while(start < end){
        if(actual[start] != actual[end]) return false;
        start++;
        end--;
    }
    return true;
}

string shortestPalindrome(string s) {
    if(checkPalindrom(s)) return s;
    
    // getting actual longest palindrom
    string actualPalin;
    int maxPalinIndex = 0;
    for(int i = s.length(); i >= 1; i--){
        actualPalin = s.substr(0, i);
        if(checkPalindrom(actualPalin)){
            maxPalinIndex = i;
            
            cout << actualPalin << endl;
            break;
        }
    }

    // reversing last non palindrom characters
    string lastChars = s.substr(maxPalinIndex);
    cout << lastChars << endl;
    
    reverse(lastChars.begin(), lastChars.end());
    cout << lastChars << endl;

    return lastChars + s;
}


int main(){

    cout << shortestPalindrome("lpnd");



}  