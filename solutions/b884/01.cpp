#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    double n,a,b,c,r;
    cin>>n;
    while(n--){
    cin>>a>>b;
    r=sqrt ( ( a - 0 ) + ( b - 0 ) );
    c= 100 - r * r;
    if(0<c&&c<=30){
    cout<<"sad!"<<endl;}
    else if(30<c&&c<=60){
    cout<<"hmm~~"<<endl;}
    else if(60<c&&c<100){
    cout<<"Happyyummy"<<endl;}
    else{
    cout<<"evil!!"<<endl;}
    }
}
