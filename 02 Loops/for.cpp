/*SUM UPTO N NUMBER, BUT ONLY OF EVEN*/

// #include<iostream>
// using namespace std;
// int main(){
//     int n = 0, sum = 0;
//     cout << "Enter the number of integers: ";
//     cin >> n;
//     for(int i = 1; i <= n; i++){
//         if(i%2 == 0){
//             sum += i;
//         }
//     }
//     cout << "Sum is: "<<sum;
// }

/*NOW ONLY FOR ODD*/

// #include<iostream>
// using namespace std;
// int main(){
//     int n = 0, sum = 0;
//     cout << "Enter the number of integers: ";
//     cin >> n;
//     for(int i = 1; i <= n; i++){
//         if(i%2 == 0){
            
//         }
//         else{
//             sum += i;
//         }
//     }
//         cout << "Sum is: "<<sum;
// }


/*Factorial*/

#include<iostream>
using namespace std;
int main(){
    int n = 0, fact = 1;
    cin >> n;
    for(int count = 1; count <= n; count++){
        fact = fact*count;
    }
    cout << fact;
}




