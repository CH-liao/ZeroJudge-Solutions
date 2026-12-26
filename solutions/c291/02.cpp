#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,ans=0;
    cin>>n;
    vector <int> a;
    int b[n];
    int f=n;
    while(f--){
        int z;
        cin>>z;
        a.push_back(z);
    }                             //4 7 2 9 6 0 8 1 5 3
    
    for(int i=0;i<n;i++)
        b[i]=a[i];
        
    for(int i=0;i<n;i++){
        if(b[i]==-1)  continue;
        else{
            b[i]=-1;
            int w=i;
            while(1){
                if(b[ a[w] ] ==-1){
                    ans++; 
                    break;
                }
                else if(b[ a[w] ] !=-1){
                    b[ a[w] ]=-1;
                    w=a[w];
                }
            }
        }
    }
    cout<<ans;
    
}
