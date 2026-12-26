#include <iostream>
using namespace std;

int main(int argc, char** argv) {

int n;
int a[46]={1,1}; // n can be 45.

for(int i=2;i<46;i++)
a[i]=a[i-2]+a[i-1];

while(cin>>n)
cout<<a[n]<<endl;
return 0;
}
