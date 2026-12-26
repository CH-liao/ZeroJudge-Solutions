#include <bits/stdc++.h>
using namespace std;

int main()
{
	 int c,i,h,m,r,ha,ma,q;
    cin>>c;
    cin>>h>>m;
    ma=m;
    ha=h;
    int hc[c+1] {h};
    int mc[c+1] {m};
    for (i=1;i<=c;i++){
        cin>>r;
        ma=ma+r;
        while (ma>=60){
            ma-=60;
            ha+=1;
            if (ha>=24){
                ha-=24;
            }
        }
        hc[i]=ha;
        mc[i]=ma;}
    while (cin>>q){
        if (q==0){
            break;}
        else{
            cout<<setfill('0')<<setw(2)<<hc[q]<<":";
            cout<<setfill('0')<<setw(2)<<mc[q]<<endl;
        }
    }
	
}
