#include <iostream>
 using namespace std;
 int main()
 {
    long long int a;
    string s;
    getline(cin,s);
    a=s.length();
    for(int i=a-1;i>=0;i--){
        cout<<s[i];
    }
    
    
 }
