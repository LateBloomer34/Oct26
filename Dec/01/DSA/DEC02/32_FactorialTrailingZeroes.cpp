// Factorial Trailing Zeroes
// number m 5 se divide kro , jitni bhi baar se divide hota h whi answer hoga ;

// 5-9 -1
// 10-14. -2
// 14-19  -3

#include<iostream>
using namespace std;

int trailingZeros(int num){
    if (num<5){
        return 0;
    }
    int count = 0;

    while(num>=5){
        int quotient = num/5;
        count = count+quotient;
        num = quotient;
    }
    return count;
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;
    int result = trailingZeros(num);
    cout<<result;
}