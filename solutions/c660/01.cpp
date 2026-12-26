#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    getline(cin,a);
    for(int i=0;i<a.length();i++){
        for(int j=0;j<a.length();j++){
        a[j]=tolower(a[j]);}
        if(a[i]==' ') continue;
        a[i]= toupper(a[i]);
        cout<<a<<endl;
    }
}
