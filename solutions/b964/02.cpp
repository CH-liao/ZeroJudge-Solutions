#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,ans1=300,ans2=300,t,y;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++)
        cin>>a[i];
    sort(a,a+n);
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
    cout<<endl;
    for(int i=0;i<n;i++){   
        if(a[i]<60) ans1=200;
        if(a[i]>=60) ans2=200;}
    if(ans1==300){
        cout<<"best case"<<endl<<a[0];
        return 0;
    } 
    if(ans2==300) {
        cout<<a[n-1]<<endl<<"worst case";
        return 0;
    }
    for(int i=0;i<n;i++){
        if(a[i]>=60){ 
            t=i;
            y=t-1;
            break;}
    }
    cout<<a[y]<<endl<<a[t];
    
    
    
    
}
