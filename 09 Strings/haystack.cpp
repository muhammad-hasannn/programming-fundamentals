#include<iostream>
#include<string>
#include<vector>
using namespace std;

vector<int> findLps(string s){
    vector<int> lps(s.length(), 0);
    int pre = 0, suf = 1;

    while(suf < s.length()){
        if(s[pre] == s[suf]){
            lps[suf]  = pre+1;
            pre++;
            suf++;
        }

        else{
            if(pre == 0){
                lps[suf] = 0;
                suf++;
            }
            else{
                pre = lps[pre-1];
            }
        }
    }
    return lps;
}

int matchString(string s1, string s2){
    vector<int> lps = findLps(s2);

    int i = 0, j = 0;

    while(i < s1.length() && j != s2.length()){
        if(s1[i] == s2[j]){
            i++;
            j++;
        }
        else{
            if(j == 0) i++;
            else j = lps[j - 1];
        }
    }

    // means the second pointer has reached the length of second string
    if(j == s2.length()) return i-j;

    return - 1;

}


int main(){

    cout << matchString("mississippi", "issip");

}