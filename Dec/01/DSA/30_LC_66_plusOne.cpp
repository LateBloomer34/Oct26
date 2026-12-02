#include<iostream>
using namespace std;

vector<int>plusOne(vector<int >&arr){
    vector<int>result;
    int n = arr.size();
    int carry = 1;

    for (int i = n-1 ; i >= 0 ; i--){
        arr[i] = arr[i]+carry;
        result.push_back(arr[i]%10);
        carry = arr[i]/10;        

    }
    if (carry==1){
        result.push_back(carry);
    }

    reverse(result.begin(), result.end());
return result;
}

int main (){
    vector<int>arr = {9,9,9};
    vector<int>result = plusOne(arr);
    for (int i =0 ; i<result.size(); i++){
        cout<<result[i]<<" ";
    }

    // for(auto it:result){
    //     cout<<it<<" ";
    // }
}