#include <bits/stdc++.h>

using namespace std;

int main(){
    int k,x1,x2,y1,y2,p=0,v;//k是生命 p是位置 v是右移
    cin>>k>>x1>>y1>>x2>>y2;
    while(k>0){
            p+=k;
            if((p%x1)==0&&(p%x2)==0){
                k=k-y1-y2;
            }
            else if((p%x1)==0){
                
                k=k-y1;  
                
                
            }
            else if((p%x2)==0){
                
                k=k-y2;
                
                
            
            }
            
        
    }    
    cout<<p;
}
