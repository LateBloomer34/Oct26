#include<iostream>
using namespace std;

int fact(int num){
    if (num<0){
        return -1;
    }
    int res = 1;
    while(num>1){
        res= res*(num);
        num--;
    }
    return res;
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;

    int result = fact(num);
    if (result==-1){
        cout<<"fact of "num<<" is not possible ";
    }
    else{
        cout<<"factorial of "<<num<<" is "<<result;
    }
}