#include <bits/stdc++.h>
using namespace std;

int main()
{
    int w, t; 
    string s; 
    cin>>w;
    cin.ignore();
    getline(cin,s);
    cin>>t;

    for(int i=0;i<w;i++)
         s+=" ";
    for(int i=0;i<w;i++)
         s.insert(0," ");
    for(int i=t;i<t+w;i++)
        cout<<s[i];
}
