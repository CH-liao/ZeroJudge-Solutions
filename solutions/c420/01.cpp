#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    for(int i=1;i<=a;i++){
        for(int j=1;j<=(a-i);j++)
        cout<<"_";
        for(int n=0;n<(2*i-1);n++)
        cout<<"*"; 
        for(int k=1;k<=(a-i);k++)
        cout<<"_";
        
        cout<<endl;
    }
    
    
}
