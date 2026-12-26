#include <bits/stdc++.h>
using namespace std;
int main()
{
    int d;
    string a;
    while(cin>>d>>a){
    for(int i=0;i<a.length();i++){
    if(int(a[i])>96){ 
    a[i]=toupper(a[i]);
    cout<<a[i]; }
    else {
    a[i]=tolower(a[i]);
    cout<<a[i]; }
   
    } cout<<endl;
}}
