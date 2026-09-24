/*PARAMETERIZED*/

// #include<iostream>
// using namespace std;

// void subtarction(int a, int b){
//     cout << "Subtraction is: "<<(a - b)<<endl;
// }
// int main(){
//     int num1 = 0, num2 = 0;
//     cin >> num1 >> num2;
//     subtarction(num1, num2);
// }


/*NON PARAMETERIZED*/

#include<iostream>
using namespace std;

void subtraction(){
    int a = 0, b = 0;
    cout << "Enetr a & b: ";
    cin >> a >> b;
    cout << "Answer is: "<<(a-b)<<endl;
}
int main(){
    cout << "In the next ypu will shown a subtraction."<<endl;
    subtraction();
    cout << "That was it! "<<endl;


}