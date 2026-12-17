#include<iostream>
using namespace std;

int arrangeCoin(int n){
    if (n <=1){
        return n;
    }
    
    int totalCoinsUsed = 0;
    int currentRow = 1;
    int completedRows = 0;

    while (n >= totalCoinsUsed + currentRow) {

        totalCoinsUsed = totalCoinsUsed + currentRow;

        completedRows = currentRow;

        currentRow++;
    }

    return completedRows;
}

int main (){
    int n;
    cout<<"enter the value of n:- ";
    cin>>n;
    int result = arrangeCoin(n);
    cout<<result;
}