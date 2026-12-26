#include <iostream>
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(0);
    long long n,m;
    while(cin>>n>>m){
        if(m==0) {cout<<"Go Kevin!!"<<"\n"; continue;}
    for(int i=1;i<=10E10;i+=m){
        n-=i;
        if(n == 0) {cout<<"Go Kevin!!"<<"\n"; break;}
        else if(n <0) {cout<<"No Stop!!"<<"\n"; break;}
    }
    }
}
