#include<iostream>
using namespace std;

int sumMultiple(int n){
    int total = 0 ;
    if (n<3){
        return 0;
    }
    for (int i = 3 ; i <=n ; i++){
        if (i%3==0 ){
            total = total+i;
        }
        if (i%5==0){
            total = total+i;
        }
        if (i%7==0){
            total = total+i;
        }
    }
    return total;
}

int main (){
    int n = 15;
    int result  = sumMultiple(n);
    cout<<result;
}