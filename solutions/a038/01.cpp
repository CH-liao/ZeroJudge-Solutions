#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int a;
    cin>>a;
    if(a==0)
        cout<<0;
    while(a>0){
        if(a%10!=0)
            break;
        a/=10;}
    while(a>0){
        cout<<a%10;
        a/=10;}
}
