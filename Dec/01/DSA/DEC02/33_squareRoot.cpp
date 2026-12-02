#include<iostream>
using namespace std;

int sqRoot(int num){
    if (num<0){
        return -1;
    }
    if (num ==0 || num==1 ){
        return num;
    }

    int start = 1;
    int end = num/2;
    int answer = 1;
    while(start<=end){
        int mid = start+(end-start)/2;

        if (mid*mid== num){
            return mid;
        }
        else if(mid*mid>num){
            end = mid-1;
        }
        else{
            answer = mid;
            start = mid+1;
        }
    }
    return answer;
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;
    int result = sqRoot(num);
    cout<<result;
}