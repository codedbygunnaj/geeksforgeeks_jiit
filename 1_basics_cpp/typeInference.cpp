#include<bits/stdc++.h>
using namespace std;
int main(){
    float a=20.5;
    int ab=200;
    string x=typeid(a).name();
    string y=typeid(ab).name();
    cout<<x<<" is the type!";
    cout<<endl<<y<<" is the type!";
    return 0;
}