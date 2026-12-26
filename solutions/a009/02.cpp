#include <iostream>
#include <math.h>
#include <string>
using namespace std;
int main()
{
    int b;
    string a;
    getline(cin,a);
    b=a.length();
    for(int i=0;i<b;i++){
        cout<<char(a[i]-7);
        
    }
    
    
}
