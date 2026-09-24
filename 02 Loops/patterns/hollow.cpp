/*HOLLOW RIGHT ANGLE*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             if(i==1 || i==rows || j==1 || j==i){
//                 cout << "* ";
//             }
//             else{
//                 cout << "  ";
//             }
//         }
//         cout << endl;
//     }

// }

/*HOLLOW RIGHT ANGLE DECREASING*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){
//             if(i==1 || i==rows || j==rows || j==i){
//                 cout << "* ";
//             }
//             else{
//                 cout << "  ";
//             }
//         }
//         cout << endl;
//     }
// }

/*HOLLOW LEFT ANGLE DECREASING*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << "  ";
//         }
//         for(int k = rows; k >= i; k--){
//             if(k==rows || k==i || i==1 || i==rows){
//                 cout << "* ";
//             }
//             else{
//                 cout << "  ";
//             }
//         }
//         cout << endl;
//     }
// }

/*HOLLOW LEFT ANGLE NORMAL*/

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Eneter no. of rows: ";
    cin >> rows;
    for(int i = 1; i <= rows; i++){
        for(int j = rows; j >= i; j--){
            cout << "  ";
        }
        for(int k = 1; k <= i; k++){
            if(k==1 || k==i || i==1 || i==rows){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cout << endl;
    }
}


