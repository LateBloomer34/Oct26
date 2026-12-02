#include<iostream>
using namespace std;

int fact(int num){
    if (num<0){
        return -1;
    }
    int res = 1;
    for (int i = 2 ; i<=num ; i++){
        res = res*i;
    }
    return res;
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;

    int result = fact(num);
    cout<<result;
}