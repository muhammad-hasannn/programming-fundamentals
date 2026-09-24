#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string decToBinary(int n){
    string ans = "";

    while(n != 1){
        if(n % 2 == 1) ans += '1';
        else ans += '0';
    
        n /= 2;
    }

    // last 1 will not get appended due to loop condition
    ans += '1';
    
    reverse(ans.begin(), ans.end());
    return ans;
}

int main(){

    cout << decToBinary(13);

}