#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector <vector <int> > M(n, vector<int> (n));
    for (int i=0 ; i<n ; i++)   
        for (int j=0 ; j<n ; j++)
            cin >> M[i][j];
    
    int ansx = -1, ansy = -1;
    for (int i=0 ; i<n ; i++) {
        for (int j=0 ; j<n ; j++) {

            int mn = INT_MAX;
            for (int x=0 ; x<n ; x++) 
                if (M[x][j] < mn) mn = M[x][j];
            
            if (mn != M[i][j]) continue;
            int mx = INT_MIN;
            for (int y=0 ; y<n ; y++)
                if (M[i][y] > mx) mx = M[i][y];
            if (mx != M[i][j]) continue;
            ansx = i, ansy = j;
        }
    }

    if (ansx == -1 && ansy == -1) cout << "NO";
    else cout << ansx << " " << ansy;
}
