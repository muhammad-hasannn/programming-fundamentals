#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> rev(vector<int> arr, int start, int end){
    if(start >= end) return arr;

    swap(arr[start], arr[end]);

    return rev(arr, start+1, end-1);
}


int main(){
    vector<int> a = {2,6,4,7,8,3,9};

    vector<int> r = rev(a, 0, a.size()-1);

    for(int i : r) cout << i << " ";


   
}