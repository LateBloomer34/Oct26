//power of a number leetcode 50;


#include<iostream>
using namespace std;

double myPow(double num , int power ){
    if (n==power ){
        return num;
    }
    if (power<0){
        num = 1/num;
        power = -power;
    }
    double result = 1;
    for (int i = 0 ; i < power ; i++){
        result = result*num;
    }
    return result;
}

int main (){
    double num ;
    cout<<"enter the number:- ";
    cin>>num;
    cout<<endl;

    int power;
    cout<<"enter the power:- ";
    cin>>power;


    double result = myPow(num , power);
    cout<<result;
}