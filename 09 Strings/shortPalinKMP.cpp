#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

int findLPS(string s){
    vector<int> lps(s.length(), 0);
    int pre = 0,  suf = 1;

    while(suf < s.length()){
        if(s[pre] == s[suf]){
            lps[suf] = pre+1;
            pre++;
            suf++;
        }
        else{
            if(pre == 0){
                lps[suf] = 0;
                suf++;
            }
            else pre = lps[pre-1];
        }
    }
    return lps[s.length()-1];
}

string shortestPalindrome(string s) {
    string rev = s;
    reverse(rev.begin(), rev.end());

    int lps = findLPS(s + "#" + rev);

    return rev.substr(0, s.length() - lps) + s;
}

int main(){

    cout << shortestPalindrome("lpnd");

}