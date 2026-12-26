#include <bits/stdc++.h>
using namespace std;

int main() {
    string T;
    char N;
    cin >> T >> N;
    T.erase(remove(T.begin(), T.end(), N), T.end());
    string rev = T;
    reverse(rev.begin(), rev.end());
    if (T == rev) 
        cout << "Yes" << endl;
    else 
       	cout << "No" << endl;
 
}
