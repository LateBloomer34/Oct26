// arranging coin using binary search

#include<iostream>
using namespace std;

int arrangeCoin(int n ){
    int start = 0 ;
    int end = n ;

int result = 0;
    while (start<=end){
        int mid = start+(end-start)/2;
        int totalCoins = mid*(mid+1)/2;

        if (totalCoins<=n){
            result = mid;
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
    return result;
}

int main (){
    int n;
    cout<<"enter the value of n:- ";
    cin>>n;

    int result = arrangeCoin(n);
    cout<<result;
}