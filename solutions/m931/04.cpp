#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int a[n],b[n],c[n];  // a is attack, b is defense and c is overall strength
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]*a[i] + b[i]*b[i];
    }
    sort(c,c+n);
    int t; // Index of the chosen character
    for(int i=0;i<n;i++)
        if(c[n-2] == a[i]*a[i] + b[i]*b[i]) 
            t=i;
    cout<<a[t]<<" "<<b[t];
    
}
