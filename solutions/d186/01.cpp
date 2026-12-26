#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    while(cin>>a>>b){
        if(a==0 &&b ==0) break;
        int c=0;
        float d;
        for(int i=a;i<=b;i++){
            d=sqrt(i);// cout<<d<<"*";
            if(d== (int)d)
            c++;}
        cout<<c<<endl;
    }
}
