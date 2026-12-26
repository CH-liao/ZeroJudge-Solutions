#include <bits/stdc++.h>
using namespace std;
int m,n,k,ans=0;   // 0 up right (x-1,y), 1 right (x,y+1), 2 down right (x+1,y+1), 3 down left (x+1,y), 4 left (x,y-1), 5 up left (x-1,y-1)
char a[20][20],b[100];  // a stores the hive  //b records the cells visited
int c[100];  // c stores the commands
void f(){
    int x=m-1,y=0;  // Current position
    for(int i=0;i<k;i++){
        switch (c[i]){
            case 0:                              //m=2 n=4 k=5
                if(x>0)                             //tyul                00 01 02 03
                    x--;                            //abab              10 11 12 13
                break;                           //01230
            case 1:                                  
                if(y<n-1)
                    y++;
                break;
            case 2:
                if(x<m-1&&y<n-1){
                    x++;
                    y++;}
                break;
            case 3:
                if(x<m-1)
                    x++;
                break;
            case 4:
                if(y>0)
                    y--;
                break;
            case 5:
                if(x>0&&y>0){
                    x--;
                    y--;
                }
                break;
        }
        b[i]=a[x][y];
    }
}
void kind(){
    char d[k];
    for(int i=0;i<k;i++)
            d[i]=b[i];      // Copy the array

    for(int i=0;i<k;i++){
        int r=0;  // Track the count
        for(int j=0;j<k;j++){
            if(d[j]==b[i]){
                r=1;
                d[j]='0';
            }
        }
        if(r==1) ans++;
    }
}

int main(){
    cin>>m>>n>>k;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++)
            cin>>a[i][j];
    }                       // Read the hive layout
    for(int i=0;i<k;i++)
        cin>>c[i];          // Read the commands
    f();
    for(int i=0;i<k+1;i++)
        cout<<b[i];
        cout<<endl; 
    kind();
    cout<<ans;
    
    
}
