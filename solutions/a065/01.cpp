#include <iostream>
using namespace std;
int main()
{
      ios::sync_with_stdio(0);    // Speed up I/O
    cin.tie(0);
    string a;
    cin>>a;
    for(int i=0;i<6;i++){
        int sum=abs(a[i]-a[i+1]);
        cout<<sum;
    }
}
