#include <bits/stdc++.h>
using namespace std;

int main()
{
     int n;
     cin >> n;
     vector<pair<int, int> > P(n);
     for(int i=0 ; i<n ; i++)
          cin >> P[i].first >> P[i].second;
     sort(P.begin(), P.end());
     vector<int> A;
     for (int i = 0; i < n; i++) {
          int x = P[i].second;
          int j = upper_bound(A.begin(), A.end(), x) - A.begin();
          if (j >= A.size()) 
               A.push_back(x); 
          else 
               A[j] = x; 
     }
    cout << A.size() << endl;
}
