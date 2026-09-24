#include<iostream>
using namespace std;

int main(){
    int a[10];
    int uniqueEle[10], repEle[10];
    int repCount = 0, uniCount = 0;

    // getting elements
    for(int i = 0; i < 10; i++){
        cout << "Enter element no. "<<i+1<<": ";
        cin >> a[i];
    }

    cout << "\nOriginal Array" << endl;
    for(int i = 0; i < 10; i++) cout << a[i] << " ";
    cout << endl;

    // checking
    for(int i = 0; i < 10; i++){
        int temp = a[i];

        // first of all checking if the element is already in repeated element array(repEle[10])....?
        bool alreadyChecked = false;
        for(int k = 0; k < repCount; k++){
            if(temp == repEle[k]){
                alreadyChecked = true;
                break;
            }
        }

        if(!alreadyChecked){
            bool repeated = false;
            for(int j = i+1; j < 10; j++){
                if(temp == a[j]){
                    repEle[repCount] = temp;
                    repCount++;
                    repeated = true;
                    break;
                }
            }

            if(!repeated){
                uniqueEle[uniCount] = temp;
                uniCount++;
            }
        }
    }

    cout << "\nUnique Elements" << endl;
    for(int i = 0; i < uniCount; i++) cout << uniqueEle[i] << " ";
    cout << endl;
}