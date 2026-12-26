#include <iostream>
using namespace std;
int main()
{
    string n;
    cin>>n;
    int m;
    cin>>m;
    while(m--){
        int a=0,b=0;
        string v;
        cin>>v;
        if(v==n) {cout<<"4A0B"<<endl; continue;}
        for(int i=0;i<4;i++){
            if(n[i]==v[i]) a++;
        }
        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                if(n[i]==v[j] && i!=j) b++;}
        }
        cout<<a<<"A"<<b<<"B"<<endl;
        
    }
}
