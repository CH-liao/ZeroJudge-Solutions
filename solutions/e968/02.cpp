#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    
    set <int> a;
    
    for(int i=1 ; i<=n ; i++)
        a.insert(i);
        
    int x,y,z;
    cin >> x >> y >> z;
    a.erase(x);
    a.erase(y);
    a.erase(z);
    
    for(auto i=a.rbegin() ; i!=a.rend() ; i++)
            cout << "No. " << *i <<endl;
        
    
    
}
