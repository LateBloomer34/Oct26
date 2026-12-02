// to calculate the factorial using recruion 
// factorail is n*(n-1)!;
// so we need to fecrese number by1 and find factoial of that num; so hirearchy will be 
// n*(n-1)!
// (n-1)*(n-2)! .. so on..


#include<iostream>
using namespace std;

int fact(int num){
    if (num<0){
        return -1;
    }
    if (num==0|| num==1){
        return 1;
    }
    int result = num*fact(num-1);
    return result;
}

int main (){
    int num;
    cout<<"enter the number:- ";
    cin>>num;
    int result = fact(num);
    cout<<result;
}