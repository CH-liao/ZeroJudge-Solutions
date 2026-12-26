#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, m;
    while (cin >> n >> m) 
	{ 
        string s, t;
        cin >> s >> t;
        
        size_t pos = s.find(t);
        
        if (pos != string::npos) 
		{ 
            cout << "Yes" << endl;
            cout << "pos: " << pos << endl;
        } else { 
            cout << "No" << endl;
        }
    }
}
