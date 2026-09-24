#include<iostream>
#include<vector>
using namespace std;

void sort(vector<int> a){
    for(int i = 1; i < a.size(); i++){
        int curr = a[i];
        int pre = i-1;

        while(pre >= 0 && a[pre] > curr){
            a[pre+1] = a[pre];
            pre--;
        }
        a[pre+1] = curr;
    }
}

vector<float> calPercentage(vector<int> a){
    vector<float> per;
    for(int i = 0; i < a.size(); i++){
        per.push_back((a[i]/a.size())*100.0);
    }
    return per;
}

int main(){
    vector<int> nums, frequency, numWithCalFreq;
    vector<float> percentage;
    
    int val = 0;
    while(val >= 0){
        cout << "Enter numbers (negative to stop): ";
        cin >> val;

        if(val < 0){
            cout << "Negative value entered." << endl;
            continue;
        }
        nums.push_back(val);
    }

    // sorting
    sort(nums);

    // calculating frequency
    for(int i = 0; i < nums.size(); i++){
        int temp = nums[i];
        int freq = 1;

        while(i+1 < nums.size() && temp == nums[i+1]){
            freq++;
            i++;
        }

        frequency.push_back(freq);
        numWithCalFreq.push_back(temp);
    }

    // getting percentage
    percentage = calPercentage(frequency);

    cout << "Number\tFrequency\tPercentage" << endl;
    for(int i = 0; i < frequency.size(); i++){
        cout << numWithCalFreq[i] << "\t" << frequency[i] << "\t" << percentage[i] << endl;
    }
    
}