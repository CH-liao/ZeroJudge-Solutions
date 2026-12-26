#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--){
        int a;
        cin>>a;
        int s[a];
        for(int i=0;i<4;i++){
            cin>>s[i];
        }
        for(int i=4;i<a;i++)
            s[i]=s[i-4] + s[i-1]; 
        sort(s,s+a);
        
        //for(int i=0;i<a;i++)
           // cout<<s[i]<<"*";
        cout<<s[(a/2)];
        cout<<endl;
    }
}
