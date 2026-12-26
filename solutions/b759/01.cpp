#include <bits/stdc++.h>

using namespace std;
int main()
{
    string a;
    while(cin>>a){
        for(int i=0;i<a.length();i++){
            for(int j=i;j<a.length();j++)
            cout<<a[j];
        
        for(int k=0;k<i;k++)
        cout<<a[k];
        cout<<endl;
        }
     
    }
}
