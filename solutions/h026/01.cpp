#include <iostream>
 using namespace std;
 int main()
 {
    long long f,n,a[10],b=0;
     cin>>f>>n;
    for(int i=1;i<=n;i++)
     cin>>a[i];
    for(int i=1;i<=n;i++){
        if(f==0){
            if(a[i]==2){
            cout<<f<<" "<<": Won at round "<<i;b=1;break;}
            else if(a[i]==5){
            cout<<f<<" "<<": Lost at round "<<i;b=1;break;}
            else cout<<f<<" ";
            
        }
        if(f==2){
            if(a[i]==5){
            cout<<f<<" "<<": Won at round "<<i;b=1;break;}
            else if(a[i]==0){
            cout<<f<<" "<<": Lost at round "<<i;b=1;break;}
                 else
                 cout<<f<<" ";
             
         }
        if(f==5){
            if(a[i]==0){
            cout<<f<<" "<<": Won at round "<<i;b=1;break;}
            else if(a[i]==2){
            cout<<f<<" "<<": Lost at round "<<i;b=1;break;}
            else cout<<f<<" ";
                 
         }
         if(n==1 && b==0)
             break;
         else if(i==1){
              f=a[i];}
         else if(i>1){
             if(a[i]==a[i-1]){
                  if(a[i]==0)
                  f=5;
                  else if(a[i]==5)
                  f=2;
                  else
                  f=0;}}
             else 
             f=a[i];}
         if(b==0){
             cout<<": Drew at round "<<n;
         }}
