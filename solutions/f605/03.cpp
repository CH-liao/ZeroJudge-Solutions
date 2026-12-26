#include <iostream>
using namespace std;

int main()
{
    int n,d,a[4],t=0,max,min,q=0;
    cin>>n>>d;
    while(n--){
        max=-1;min=101;
        for(int i=1;i<=3;i++){
            cin>>a[i];
            if(max<a[i])
            max=a[i];
            if(min>a[i])
            min=a[i];
        }
        if(max-min>=d){
            t+=(a[1]+a[2]+a[3])/3;
            q++;}}
    cout<<q<<" "<<t;
}
