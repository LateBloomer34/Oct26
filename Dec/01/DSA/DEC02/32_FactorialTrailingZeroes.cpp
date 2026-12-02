// Factorial Trailing Zeroes
// number m 5 se divide kro , jitni bhi baar se divide hota h whi answer hoga ;

// factorial ke last mein zero tabhi aata hai jab 5 aur 2 aapas mein multiply hote hain (5 × 2 = 10). Ab kisi bhi factorial mein 2 toh bahut saare hote hain, toh humein bas ye ginna hai ki total kitne 5 aa rahe hain. Iske liye hum number ko seedhe 5 se divide karte hain, aur jo bhi quotient aata hai, use bhi tab tak 5 se divide karte rehte hain jab tak wo 5 se chhota na ho jaye (taaki 25 ya 125 mein chhupe hue extra 5 bhi count ho sakein). Aakhir mein har step ke quotient ko jod do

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