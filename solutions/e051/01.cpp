#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int b;
    string a;
    cin>>a;
    b=a.length();
    for(int i=0;i<b;i++){
        if(i==0 || i==b-1)
        cout<<a[i];
        else cout<<"_";
    }
    
        
    
    
    
}
