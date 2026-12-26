#include <iostream>
 using namespace std;
 int main()
 {
    int a,p=1;
    
    string s;
    getline(cin,s);
    a=s.length();
    for(int i=0;i<=a/2;i++){
        if(s[i]!=s[a-i-1]){
        p=0;
        break;}
    }
    if(p==0)
    cout<<"no";
    else 
    cout<<"yes";
     
 }
