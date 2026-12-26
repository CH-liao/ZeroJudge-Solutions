#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector <char> a;
    string z;
    cin >> z;
    int size = z.length();
    for(int i=0 ; i<size ; i++)
        a.push_back(z[i]);
        
        
    for(int i=0 ; i<size ; i++){
        for(auto &s : a)
            cout << s;
        cout << endl;
        a.pop_back();
    }
        
    
}
