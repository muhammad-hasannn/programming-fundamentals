#include<iostream>
using namespace std;

void sort(int a[], int n){
    for(int i = 1; i < n; i++){
        int curr = a[i];
        int pre = i-1;

        while(pre >= 0 && a[pre] > curr){
            a[pre+1] = a[pre];
            pre--;
        }
        a[pre+1] = curr;
    }
}

int main(){
    int a[10];
    int freq[10], numWithCalFreq[10];
    
    // getting elements
    for(int i = 0; i < 10; i++){
        cout << "Enter element no. "<<i+1<<": ";
        cin >> a[i];        
    }
    
    // sorting
    sort(a, 10);
    
    // calculating frequency
    int count = 0;
    for(int i = 0; i < 10; i++){
        int temp = a[i];
        int frequency = 1;

        while(i+1 < 10 && temp == a[i+1]){
            frequency++;
            i++;
        }
        freq[count] = frequency;
        numWithCalFreq[count] = temp;
        count++;
    }

    //displaying
    cout << "\nNumber\tFrequency" << endl;
    for(int i = 0; i < count; i++) cout << numWithCalFreq[i] << "\t" << freq[i] << endl;
}