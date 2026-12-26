#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    if(a==0 && b==0 && c==0){
        cout<<"AND"<<endl<<"OR"<<endl<<"XOR";
        return 0;
    }
    else if(a==0 && b!=0){
        if(c==1){
            cout<<"OR"<<endl<<"XOR";
            return 0;
        }
        else if(c==0){
            cout<<"AND";
            return 0;
        }
    }
    else if(a!=0 && b==0){
        if(c==1){
            cout<<"OR"<<endl<<"XOR";
            return 0;
        }
        else if(c==0){
            cout<<"AND";
            return 0; 
        }
    }
    else if(a!=0 && b!=0){
        if(c==1){
            cout<<"AND"<<endl<<"OR";
            return 0;
        }
        else{
            cout<<"XOR";
            return 0;}
    }
    
    
    cout<<"IMPOSSIBLE";
}
