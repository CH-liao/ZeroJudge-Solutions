#include <bits/stdc++.h>
using namespace std;
int main()
{
    string n;
    int t=0;
    
    while(cin>>n){
        t++;
        if(n=="#")
            break;
        if(n=="HELLO")
            cout<<"Case "<<t<<": ENGLISH"<<endl;
        else if(n=="HOLA")
            cout<<"Case "<<t<<": SPANISH"<<endl;
        else if(n=="HALLO")
            cout<<"Case "<<t<<": GERMAN"<<endl;
        else if(n=="BONJOUR")
            cout<<"Case "<<t<<": FRENCH"<<endl;
        else if(n=="CIAO")
            cout<<"Case "<<t<<": ITALIAN"<<endl;
        else if(n=="ZDRAVSTVUJTE")
            cout<<"Case "<<t<<": RUSSIAN"<<endl;
        else 
            cout<<"Case "<<t<<": UNKNOWN"<<endl;
    }
    return 0;
}
