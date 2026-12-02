#include<iostream>
using namespace std ; 

int sqRoot(int num){
    if (num<0){
        return -1;
    }
    if (num==0 || num==1){
        return num;
    }

    int start = 1;
    int end = num/2;

    while(start<=end){
        long long mid = start+(end-start)/2;

        if (mid*mid==num){
            return mid;
        }
        else if (mid*mid>num){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
    return -1;
}

int main (){
    int num ;
    cout<<"enter the number:- ";
    cin>>num;
    int result = sqRoot(num);
    cout<<result;
}