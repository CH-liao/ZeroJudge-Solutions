#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,mx=0;
    cin>>n;
    while(n--){
        cin>>a;
        if(mx<a){
            mx=a;
        }
        }
    cout<<mx;
}
