#include<iostream>
using namespace std;

int largest(int a, int b, int c){
    int larg = 0;
    if(a >= b && a >= c){
        larg = a;
    }
    else if(b >= a && b >= c){
        larg = b;
    }
    else{
        larg = c;
    }

    return larg;
}


int main(){
    int a = 0, b = 0, c = 0;
    cout << "Enter: " << endl;
    cin >> a >> b >> c;


    cout << "Largest is: "<< largest(a, b, c);
    


}