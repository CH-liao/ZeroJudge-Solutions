#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    while(cin >> n){
        int a[n];
        for(int i=0 ; i<n ; i++)
            cin >> a[i] ;
        
        vector <int> b;
        for(int i=0 ; i<n-1 ; i++){
            b.push_back(abs(a[i+1] - a[i]));
        }
        sort(b.begin() , b.end());
        
        int t=0;
        for(int i=1 ; i<n ; i++){
            if(i != b[i-1])
                t=1;
        }
        
        if(t == 0)
            cout << "Jolly" <<endl;
        else
            cout << "Not jolly" << endl;
    }
}
