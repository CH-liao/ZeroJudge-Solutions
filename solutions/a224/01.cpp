#include <iostream>
#include <math.h>
#include <cctype>
using namespace std;

int main()
{
    int g=0;
    string a;
    while(cin>>a){
       
        g=0;
        int b[26]={},t=0;
        for(int i=0;i<a.length();i++){
          if(isalpha(a[i]))   
          
          b[int(toupper(a[i]))-65]++;}
          
        for(int i=0;i<26;i++){
            if(b[i]%2==1)
            t++;
            if(t>1){ 
                g=1;
                break;}}
        
        if(g==1)
        cout<<"no..."<<endl;
        else
        cout<<"yes !"<<endl;
    }
        
}
