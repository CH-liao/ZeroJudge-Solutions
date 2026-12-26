#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    cin>>a;
    int d=0;
    for(int i=0;i<10;i++){
        if(a[i]=='8') d+=1;
    }
    cout<<a<<" can get "<<d*10<<"%"<<" off."<<endl;
}
