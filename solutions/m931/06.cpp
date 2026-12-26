#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,c=0,e=0,g;
    cin>>n;
    int a[n],b[n],d[n],f[n];
    int h=n;

        for(int i=0;i<n;i++)
        cin>>a[i]>>b[i];
    
    for(int i=0;i<n;i++){
        
        d[i]=(a[i]*a[i])+(b[i]*b[i]);
    }
    for(int i=0;i<n;i++)
        f[i]=d[i];
    sort(d,d+n);
    for(int i=0;i<n;i++){
        if(f[i]==d[n-2]){
            g=i;
            break;
        }
    }
    cout<<a[g]<<" "<<b[g];
    

    return 0;
}
