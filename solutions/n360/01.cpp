#include <bits/stdc++.h>
using namespace std;
int main(){
    int t,r;
    cin>>t>>r;
    
    if(t-(1+r)*abs(t/(r+1)) == 0 )
        cout<<"0";
    else cout<<"1";
}
