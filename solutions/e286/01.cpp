#include <iostream>
using namespace std;

int main()
{
    int a=4,b[4],c[4],d[4],e[4],n1=0,m1=0,n2=0,m2=0;
    while(a--){
        cin>>b[1]>>b[2]>>b[3]>>b[4];
        cin>>c[1]>>c[2]>>c[3]>>c[4];
        cin>>d[1]>>d[2]>>d[3]>>d[4];
        cin>>e[1]>>e[2]>>e[3]>>e[4];}
    for(int i=1;i<=4;i++){
        n1+=b[i];
        m1+=c[i];
        n2+=d[i];
        m2+=e[i];
    }
    cout<<b[1]+b[2]+b[3]+b[4]<<":"<<c[1]+c[2]+c[3]+c[4]<<endl;
    cout<<d[1]+d[2]+d[3]+d[4]<<":"<<e[1]+e[2]+e[3]+e[4]<<endl;
    if(n1>m1 && n2>m2)
    cout<<"Win";
    else if(n1<m1 && n2<m2)
    cout<<"Lose";
    else
    cout<<"Tie";
    
}
