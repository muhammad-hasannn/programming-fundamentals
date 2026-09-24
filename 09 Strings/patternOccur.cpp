#include<iostream>
#include<string>
#include<vector>
using namespace std;

vector<int> findLPS(string s){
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
            else{
                pre = lps[pre-1];
            }
        }
    }
    return lps;
}

vector<int> findMatch(string text, string pattern){
    vector<int> lps = findLPS(pattern);
    vector<int> occurance;
    int i = 0, j = 0;

    while(i < text.length()){
        if(text[i] == pattern[j]){
            i++;
            j++;
            if(j == pattern.length()){
                occurance.push_back(i-j);
                j = 0; // resetting j, tp find further occurances
            }
        }
        else{
            if(j == 0) i++;
            else j = lps[j-1];
        }
    }

    return occurance;
}


int main(){

    vector<int> ans = findMatch("ababcababcabc", "abc");

    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";
    

}