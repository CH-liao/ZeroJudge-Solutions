#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,b;
    string c;
    int n;
    cin>>n;
    while(n--){
        cin>>a>>c>>b;
    if(c=="**") cout<<fixed<<setprecision(0)<<pow(a,b);
    else cout<<a*b;
    cout<<endl;
    }
}
