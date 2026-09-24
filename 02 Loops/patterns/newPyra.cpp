/*SIMPLE PYRAMID*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){
//             cout << " ";
//         }
//         for(int k = 1; k <= i; k++){
//             cout << "* ";
//         }
//         cout << endl;
//     }
// }


/*HOLLOW PYRAMID*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){
//             cout << " ";
//         }
//         for(int k = 1; k <= i; k++){
//             if(i == 1 || i == rows || k == 1 || k == i){
//                 cout << "* ";
//             }
//             else{
//                 cout << "  ";
//             }
//         }
//         cout << endl;
//     }
// }

/*PYRAMID REVERSE*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << " ";
//         }
//         for(int k = rows; k >= i; k--){
//             cout << "* ";
//         }
//         cout << endl;
//     }
// }

/*HOLLOW REVERSE PYRAMID*/

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int k = rows; k >= i; k--){
            if(i == 1 || i == rows || k == rows || k == i){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cout << endl;
    }
}