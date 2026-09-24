#include<iostream>
using namespace std;

void toh(char a, char b, char c, int n){
    // base case
    if(n == 1){
        cout << "Move from peg " << a << " to " << b << "." << endl;
    }

    // recursive case
    else{
        toh(a, c, b, n-1);
        cout << "Move from peg " << a << " to " << b << "." << endl;
        toh(c, b, a, n-1); 
    }
}


int main(){
    toh('A', 'B', 'C', 64);
}