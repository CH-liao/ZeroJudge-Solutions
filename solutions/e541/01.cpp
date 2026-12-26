#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n , q;
    int t=0;
    while(cin >> n >> q && n != 0 && q != 0){
        t++;
        cout << "CASE# " << t << ":" << endl;
        int a[n];
        int b[q];
        for(int i=0 ; i<n ; i++)
            cin >> a[i];
        for(int i=0 ; i<q ; i++)
            cin >> b[i];
        sort(a , a+n);
        
        for(int i=0 ; i<q ; i++){
            int z = 0;
            for(int j=0 ; j<n ; j++){
                if(b[i] == a[j]){
                    cout << b[i] << " found at " << j+1;
                    z=1;
                    break;
                }
            }
            if(z == 0)
                cout << b[i] << " not found";
            cout << endl;
        }    
        
    }
}
