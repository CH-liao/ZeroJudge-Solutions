#include <iostream>

using namespace std;

int main()
{
    int a,b,c,p=0;
    cin>>a>>b>>c;
    if(a==b){
        if(a==c){
            cout<<"3 "<<a;}
        else{
            if(c>b && c>a)
            cout<<"2 "<<c<<" "<<a;
            else 
            cout<<"2 "<<a<<" "<<c;}
    }
    
    else if(a==c){
        if(a==b)
            cout<<"3 "<<a;
        else{
            if(b>c && b>a)
            cout<<"2 "<<b<<" "<<a;
            else 
            cout<<"2 "<<a<<" "<<b;}
    }
    
    else if(b==c){
        if(a==b)
            cout<<"3 "<<a;
        else{
            if(a>c && a>b)
            cout<<"2 "<<a<<" "<<c;
            else 
            cout<<"2 "<<b<<" "<<a;}
    }
    else if(a!=b && a!=c &&b!=c){
        if(a>b &&a >c){
            if(b>c)
            cout<<"1 "<<a<<" "<<b<<" "<<c;
            else
            cout<<"1 "<<a<<" "<<c<<" "<<b;
        }
        else if(b>a && b>c){
            if(a>c)
            cout<<"1 "<<b<<" "<<a<<" "<<c;
            else
            cout<<"1 "<<b<<" "<<c<<" "<<a;
        }
        else{
            if(a>b)
            cout<<"1 "<<c<<" "<<a<<" "<<b;
            else
            cout<<"1 "<<c<<" "<<b<<" "<<a;}}
        
        
   
    
}
