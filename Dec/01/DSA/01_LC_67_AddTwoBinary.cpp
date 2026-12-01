#include<iostream>
using namespace std;

string add (string a , string b ){
    int num1 = stoi(a , nullptr, 2); 
    int num2 = stoi(b , nullptr , 2);


    int sum = num1+num2;

    if (sum == 0){
        return "0";
    }
    string result = "";
    
    while(sum>0){
        result = char('0'+(sum%2))+result;
        sum = sum/2;
    }

    // or  -  if we write result = result +modulus thn we need to reverse result at the end 

    // while(sum>0){
    //     result = result+ char('0'+ (sum%2));
    //     sum = sum/2;
    // }

    // reverse the result in this step
    // reverse(result.begin(), result.end());
    
    return result;
}

int main (){
    string a = "11";
    string b = "1";
    string result = add (a, b);
    cout<<result;
}