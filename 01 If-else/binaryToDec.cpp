#include<iostream>
using namespace std;

int calPow(int base, int exp){
    if(exp == 0) return 1;
    return base*calPow(base, exp-1);
}

int binaryToDec(int n){
    int ans = 0, count = 0;

    while(n != 0){
        int powOf2 = calPow(2, count);
        powOf2 *= n%10;
        ans += powOf2;
        n /= 10;
        count++;
    }
    return ans;
}


int main(){
    cout << binaryToDec(1101);

}