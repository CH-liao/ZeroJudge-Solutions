#include <iostream>
using namespace std;
int main()
{
    int t,a,b;
    cin>>t;
    for (int i = 0; i < t; i++){
    cin>>b;
    
    if(b%400==0 || (b%100!=0 && b%4==0)){
    cout<<"Case "<<i+1<<": "<<"a leap year"<<endl;}
    else{
    cout<<"Case "<<i+1<<": "<<"a normal year"<<endl;}
    }
}
