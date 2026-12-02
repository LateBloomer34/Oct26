#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

vector<int> plusOne(vector<int> &arr){
    vector<int>result;
    int carry = 1;
    for (int i = arr.size()-1 ; i>= 0 ; i--){
        int sum = arr[i]+carry;
        result.push_back(sum%10);
        carry = sum/10;
    }

    if (carry ==1){
        result.push_back(1);
    }

reverse(result.begin(), result.end());
    return result;
}

int main (){
    vector<int>arr = {9,9,9};
    vector<int> result  = plusOne(arr);
    for (int i = 0 ; i < result.size(); i++){
        cout<<result[i]<<" ";
    }
    return 0;
}