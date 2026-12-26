#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;
    int a[n][m];
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            cin >> a[i][j];
        }
        sort(a[i] , a[i]+m);
    }
        
    int s = 0;
    
    for(int i=0 ; i<n ; i++)
        s += a[i][m-1];
    
    cout << s << endl;
    vector <int> b;
    
    for(int i=0 ; i<n ; i++)
        if(s % a[i][m-1] == 0)
            b.push_back(a[i][m-1]);
            
    if(b.empty())
        cout << "-1";
    else
        for(int i=0 ; i<b.size() ; i++){
            if(i == 0)
                cout << b[i];
            else
                cout << " " << b[i];
        }
    
}
