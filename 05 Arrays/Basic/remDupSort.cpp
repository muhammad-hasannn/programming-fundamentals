#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int a[10] = {8,3,8,7,1,11,5,4,1,7};
    int uniEle[10];
    int uniCount = 0;

    sort(a, a+10);

    for(int i = 0; i < 10; i++) cout << a[i] << " ";
    cout << endl;

    for(int i = 0; i < 10; ){
        int temp = a[i];

        // for first element
        if(i == 0 && temp == a[i+1]){
            i++;
            continue;
        }

        // for last element
        if(i == 9 && temp == a[i-1]){
            i++;
            continue;
        }

        // for middle elements
        if(temp == a[i+1] || temp == a[i-1]){
            i++;
            continue;
        }

        uniEle[uniCount] = temp;
        uniCount++;
        i++;
    }

    for(int i = 0; i < uniCount;  i++) cout << uniEle[i] << " ";

}