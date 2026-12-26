#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a,b;int n=0,m=0;
    while(cin>>a>>b){
        if(a=="Game") break;
        if(a[0]=='P'){
            if(b[1]=='c'){
            cout<<"靈夢獲勝"<<endl; m++; continue;}
            else{
            cout<<"紫獲勝"<<endl; n++; continue;}
        }
        if(a[0]=='S'&&a[1]=='c'){
            if(b[0]=='S'){
            cout<<"靈夢獲勝"<<endl; m++; continue;}
            else{
            cout<<"紫獲勝"<<endl; n++; continue;}
        }
        if(a[0]=='S'&&a[1]=='t'){
            if(b[0]!='S'){
            cout<<"靈夢獲勝"<<endl; m++; continue;}
            else{
            cout<<"紫獲勝"<<endl; n++; continue;}
        }
    }if(n>m) cout<<"螢火的蹤跡"<<endl;
    else cout<<"螢火的蹤跡"<<endl;
    
}
