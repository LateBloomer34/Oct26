#include<iostream>
using namespace std;

int tribonacci(int n) {
        if (n<=1){
            return n;
        }
        int last = 1;
        int secLast = 0;
        int thirdLast = 0;
            int result = 0;;
        for (int i = 2 ; i<=n ;i++){
            result = last +secLast+thirdLast;
            thirdLast = secLast;
            secLast = last;
            last = result;
        }
        return result;
    }

int main (){
    int n = 25;
    int result = tribonacci( n );
    cout<<result;
}