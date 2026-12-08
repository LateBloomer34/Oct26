// fibonacci number is the num of previous two numbers , after adiing two previous number we will get the third number of the series.



#include<iostream>
using namespace std;

int fibo(int n){
    int result = 0;
    if (n == 0 || n==1){
        return n;
    }
        int last = 1;
        int secLast = 0;
    for (int i = 2 ; i <= n  ; i++){
        
        result = last +secLast;
        secLast = last;
        last = result;
    }
    return result;
}

int main (){
    int n ;
    cout<<"enter the value of n:- ";
    cin>>n;

    int result = fibo(n);
    cout<<result;
}