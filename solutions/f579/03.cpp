#include <iostream>
using namespace std;
int main()
{
    long long int a,b,ans=0;
    cin>>a>>b;
    long long int n;
    cin>>n;
    while(n--){
        int a1=0,b1=0,k;
        int c[1000];
        for(int i=0;i<1000;i++){
            cin>>c[i];
            if(c[i]==0) {k=i ;break;} 
        }
        for(int i=0;i<=k;i++){
            
            if(abs(c[i])==a){
                if(c[i]==a) a1++;
                else a1--;
            }
            else if(abs(c[i])==b){
                if(c[i]==b) b1++;
                else b1--;
            }
        }
        if(a1>0 && b1>0) ans++; 
    }
    cout<<ans;
}
