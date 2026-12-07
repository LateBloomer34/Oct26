#include<iostream>
using namespace std;

double findPower(double num , int power){
    double result = 1;
    if (power<0){
        power = -power;
    }

    for (long long i = power ; i>0 ; i = i/2){
        if (i%2==1){
            result = result*num;
        }
        num = num*num;
    }

    if (power<0){
        result = 1/result;
    }
    return result;
}

int main (){
    double num = 2.0 ; 
    int power = 10;
    double result = findPower(num , power);
    cout<<result;
}