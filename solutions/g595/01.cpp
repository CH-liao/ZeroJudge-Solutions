#include <bits/stdc++.h>
using namespace std;
int main()
{
    int b;
    cin >> b;
    int a[b];
    int sum = 0;
    for(int i=0 ; i<b ; i++)
        cin >> a[i];
    for(int i=0 ;i<b ; i++){
        if( a[i] == 0 && i != 0 && i!=b-1){
            if(a[i+1]>=a[i-1])
                sum+=a[i-1];
            else if(a[i+1]<a[i-1])
                sum+=a[i+1];
        }
        else if(a[i]==0 && i==0)
            sum+=a[i+1];
        else if(a[i]==0 && i==b-1)
            sum+=a[i-1];    
    }
    cout<<sum;
    return 0;
}
