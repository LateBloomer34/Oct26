#include<iostream>
using namespace std;

string add(string a , string b){
    int num1 = stoi(a , nullptr , 2);
    int num2 = stoi(b , nullptr , 2);
    
    int total = num1 +num2;

    if (total == 0){
        return 0;
    }
    string result = "";
    while(total >0){
        result = char('0'+total%2) + result;
        total = total/2;
    }
    
    return result;
}

int main (){
    string a = "1010";
    string b = "1011";
    string result = add(a, b);
    cout<<result;
    return 0;
}


