#include <iostream>
using namespace std;
int main()
{
    int t;
    while(cin >> t){
        if (t == 0) break;
        
    if(t%400==0 || (t%100!=0 && t%4==0)){
    cout<<"a leap year"<<endl;}
    else{
    cout<<"a normal year"<<endl;}
    }
}
