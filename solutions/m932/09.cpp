#include <bits/stdc++.h>
using namespace std;
int m,n,k,ans=0;   //0右上(x-1,y) 1右邊(x,y+1) 2右下(x+1,y+1) 3左下(x+1,y) 4左邊(x,y-1) 5左上(x-1,y-1)
char a[20][20],b[100];  //a是主蜂巢  //b是經過的蜂巢
int c[100];  //c是指令
void f(){
    int x=m-1,y=0;  //代表目前的位置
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
            d[i]=b[i];      //複製陣列

    for(int i=0;i<k;i++){
        int r=0;  //紀錄次數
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
    }                       //輸入蜂巢形狀
    for(int i=0;i<k;i++)
        cin>>c[i];          //輸入指令
    f();
    for(int i=0;i<k+1;i++)
        cout<<b[i];
        cout<<endl; 
    kind();
    cout<<ans;
    
    
}
