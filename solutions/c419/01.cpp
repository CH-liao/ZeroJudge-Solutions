#include <iostream>
#include <math.h>
using namespace std;
int main()
{
    int a;
    cin>>a;
    for(int i=0;i<a;i++){
        for(int j=1;j<(a-i);j++)
        cout<<"_";
        for(int n=0;n<i+1;n++)
        cout<<"*"; 
        cout<<endl;
    }
    
}
