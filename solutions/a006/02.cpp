#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    long long a,b,c;
    cin>> a >> b >> c ;
    __int128 sum=-(__int128)b/a, product=(__int128)c/a;
    __int128 d=sum*sum-4*product;
    if(sum*a!=-(__int128)b || product*a!=c) d=-1;
    if(d>0){
        __int128 root=sqrt((long double)d);
        while(root*root<d) root++;
        while(root*root>d) root--;
        __int128 x1=(sum+root)/2;
        long long x2=(sum-root)/2;
        cout<<"Two different roots x1=";
        if(x1<0) cout<<(long long)x1;
        else cout<<(unsigned long long)x1;
        cout<<" , x2="<<x2;}
    if(d==0){
        cout<<"Two same roots x="<<(long long)(sum/2);}
    if(d<0){
        cout<<"No real root";
    }
    return 0;
}
