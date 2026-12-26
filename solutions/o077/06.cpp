#include <bits/stdc++.h>
using namespace std;

int main()
{   
    int r,c,t,x;
    int h,w,n;
    cin>>h>>w>>n;
    int a[h][w];
    memset(a,0,sizeof(a));
    
    while(n--){
        cin>>r>>c>>t>>x;
        
        for(int i=0;i<h;i++){
            for(int j=0;j<w;j++){
                if( abs(r-i) + abs(c-j) <= t)
                    a[ i ][ j ]+=x;
            }
        }
        
    }
    
    for(int i=0;i<h;i++){
        for(int j=0;j<w;j++)
            cout<<a[i][j]<<" ";
        cout<<endl; 
    }
}
