#include<iostream>
using namespace std;

int trailingZeros(int num){
    if (num<0){
        return -1;
    }
    if (num<5){
        return 0;
    }
    return num/5 + trailingZeros(num/5);
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;
    int result = trailingZeros(num);
    cout<<result;
}