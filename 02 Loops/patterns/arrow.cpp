/*WITHOUT TEER*/

// #include<iostream>
// using namespace std;
// int main(){
//     int rows = 0;
//     cout << "Enter no. of rows: ";
//     cin >> rows;
//     for(int i = 1; i <= rows; i++){
//         for(int j = 1; j <= i; j++){
//             cout << "*";
//         }
        
//         cout << endl;// ye already cursor ko neechay phek chuka hai
//     }
//     //cout << endl;
//     for(int i = 1; i <= rows; i++){
//         for(int j = rows; j >= i; j--){
//             cout << "*";
//         }
        
//         cout << endl;
//     }
// }


/*ARROW TOWARDS RIGHT WITH TEER*/

#include<iostream>
using namespace std;
int main(){
    int rows = 0;
    cout << "Enter rows: ";
    cin >> rows;
    for(int i = 1; i < rows; i++){ // decreasing one row
        for(int j = rows; j >= i; j--){
            cout << " ";
        }
        for(int k = 1; k <= i; k++){
            cout << "*";
        }
        cout << endl;
    }
    for(int i = 1; i <= rows; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int k = rows; k >= i; k--){
            cout << "*";
        }
        cout << endl;
    }
}