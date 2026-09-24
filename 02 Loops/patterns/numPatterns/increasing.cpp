// 1
// 12
// 123
// 1234

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0; 
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1, p = 1; j <= i; j++, p++){
//             cout << p;
//         }
        
//         cout << endl;
//     }
// }

// 12345
//  1234
//   123
//    12
//     1

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int k = rows, p = 1; k >= i; k--, p++){
            cout << p;
        }
        
        
        cout << endl;
    }
}