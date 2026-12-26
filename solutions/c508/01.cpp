#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    set <int> a;
    int b[n];
    for(int i=0 ; i<n ; i++){
        int z;
        cin >> z;
        b[i] = z;
        a.insert(z);
    }
    
    sort(b,b+n);
    for(int i=0 ; i<n ; i++)
        cout << b[i] << " ";
    cout << endl ;
    
    for(auto i=a.rbegin() ; i!=a.rend() ; i++)
        cout << *i <<" ";
}
