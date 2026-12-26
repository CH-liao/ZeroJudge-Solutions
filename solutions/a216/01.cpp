#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    //f[30000]={0,1},g[30000]={0,1};
    long long int n;
    while(cin>>n){
        long long int f[30000]={0,1}, g[30000]={0,1};
        for(int i=2;i<=n;i++)
        f[i]=i+f[i-1];
        for(int i=2;i<=n;i++)
        g[i]=f[i]+g[i-1];
        cout<<f[n]<<" "<<g[n]<<endl;
    }
    
    
}
