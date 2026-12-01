// Add Binary

#include<iostream>
using namespace std;

string add(string a, string b){
    int num1 = stoi(a, nullptr , 2);
    // syntax for stio
    // stoi(string, position, base);
    int num2 = stoi(b, nullptr , 2);

   
    int tot = num1 +num2;
    
    if (tot == 0){
        return "0";
    }
  
string result = "";
    while(tot>0){
        result = char('0'+tot%2)+result;
        tot = tot/2;
    }


    return result;
}

int main (){
    string a = "1010";
    string b = "1011";
    string result = add(a, b);
    cout<<result;
}