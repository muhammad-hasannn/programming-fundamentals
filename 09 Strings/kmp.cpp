#include<iostream>
#include<string>
#include<vector>
using namespace std;

vector<int> findLps(string s){
    vector<int> lps(s.length(), 0);
    int pre = 0, suf = 1;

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
            else pre = lps[pre-1]; // shift the pre to previous lps value's index
        }
    }

    return lps;
}


int main(){

    vector<int> ans = findLps("abcabcabddacbsgdshgdedh");

    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";

}