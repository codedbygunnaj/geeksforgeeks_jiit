#include<bits/stdc++.h>
using namespace std;
int main(){
    int cin;
    cin>>cin;
    cout<<"cin"<<cin;
    return 0;
}
/*
Correct Option: "cin+junk value" (Right side option)
Reason:
Shadowing: int cin; likhne se aapne standard std::cin input object ko hide kar diya hai. Ab cin sirf ek normal integer variable hai.
Operation: cin >> cin; yahan input nahi le raha, balki ye ek bitwise right shift operation ban gaya hai (jo ki valid hai par useless hai).
Uninitialized: Kyunki cin variable ko koi value nahi di gayi, usme garbage (junk) value hai.
Output: Code pehle string "cin" print karega aur fir variable ki junk integer value.
*/