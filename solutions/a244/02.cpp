#include <iostream>
#include <math.h>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    long long int a,b,c;
    cin>>n;
    for(int r=0;r<n;r++){
        cin>>a>>b>>c;
        if(a==1){
        cout<<b+c<<endl;}
        if(a==2){
        cout<<b-c<<endl;}
        if(a==3){
        cout<<b*c<<endl;}
        if(a==4){
        cout<<b/c<<endl;}
    }
    
}
