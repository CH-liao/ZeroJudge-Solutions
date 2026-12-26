#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    map<string, string> a;

    for(int i = 0; i < n; i++)
    {
        string s1, s2;
        getline(cin, s1);
        getline(cin, s2);
        a[s1] = s2;
    }

    int q;
    cin >> q;
    cin.ignore();
    while(q--)
    {
        string s;
        getline(cin, s);
        cout << endl;
        // Check whether the map contains the requested key
        if(a.find(s) != a.end()) 
        {
            cout << a[s] << endl;
        } 
    }
    
}
