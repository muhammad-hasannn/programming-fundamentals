#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int> nums, int target){
    int low = 0, high = nums.size()-1;

    while(low <= high){
        int mid = low + (high - low)/2;

        if(nums[mid] > target) high = mid-1;
        else if(nums[mid] < target) low = mid+1;
        else return mid;
    }
 
    return -1;
}


// using recursion
int binaryByRecurs(vector<int> nums, int target, int low, int high){
    while(low <= high){
        int mid = low + (high-low)/2;

        if(nums[mid] == target) return mid;
        else if(nums[mid] > target) binaryByRecurs(nums, target, low, mid-1);
        else binaryByRecurs(nums, target, mid+1, high);
    }
}

int main(){
    vector<int> nums = {1,3,5,7,9,11,13};
    cout << binaryByRecurs(nums, 7, 0, nums.size()-1);
}