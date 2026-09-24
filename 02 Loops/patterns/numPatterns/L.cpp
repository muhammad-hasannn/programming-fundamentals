// 1
// 22
// 333
// 4444

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cin >> rows;
//     for(int i = 1, n = 1; i <= rows; i++, n++){// n is for numbers getting printed in rows,
//         for(int j = 1; j <= i; j++){
//             cout << n;
//         }
//         cout << endl;
//     }

// }

// 4444
// 333
// 22
// 1

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cin >> rows;
//     for(int i = 1, n = rows; i <= rows; i++, n--){
//         for(int j = rows; j >= i; j--){
//             cout << n;
//         }
        
//         cout << endl;
//     }
// }

// 2
// 44
// 666
// 8888

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cin >> rows;
    for(int i = 1, p = 2; i <= rows; i++, p = p+2){
        for(int j = 1; j <= i; j++){
            cout << p<<" ";
        }
        cout << endl;
    }
}