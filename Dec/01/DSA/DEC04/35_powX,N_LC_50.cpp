// leetcode 50- power of number

// approach - if number is lesser than 0 , first convert that number into fractional part as 1/n;
// and power convert into positive term 

#include<iostream>
using namespace std;

double powe(double num , int power){
    int pow = power;
    if (power <0){  
        power = -power;
    }
    double result = 1.0;
    for (int i = power ; i>0 ;i= i/2){
            if (i%2==1){
                result =  result*num;
            }
            num = num *num;
    }

    if (pow<0){
        result = 1/result;
    }
    return result;
}

int main (){
    double num = 2.0;
   int power = 10;
    
    double result = powe(num , power);
    cout<<result;
}