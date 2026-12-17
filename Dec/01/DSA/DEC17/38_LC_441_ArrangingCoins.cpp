#include<iostream>
using namespace std;

int arrange(int n ){
    int start = 0 ;
    int end = n;
    
    int result = 0 ;

 while(start<=end){
    int mid = start +(end-start)/2;
    int totalCoin = mid*(mid+1)/2;

    if (totalCoin<=n){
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
    int n = 8;
    int result = arrange (n);
    cout<<result;
}