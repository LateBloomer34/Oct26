#include<iostream>
using namespace std;

double findPower(double num, int power){
        double result = 1;
        int pow = power;
        if (power <0){
            power = -power;
        }

        for (int i = power ; i >0 ; i = i/2){
            if (i%2==1){
                result = result*num;
            }
            num = num*num;
        }

        if (pow<0){
            result = 1/result;
        }
        return result;
}

int main (){
    int power = -2;
    double num = 2.0;

    double result = findPower(num, power);
    cout<<result;
}