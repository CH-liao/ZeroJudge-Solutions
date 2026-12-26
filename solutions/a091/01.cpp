#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    multiset<int> s; 
    while (cin >> n) {
        if (n == 1) {
            int tmp;
            cin >> tmp;
            s.insert(tmp);
        } else if (n == 2) {
            if (!s.empty()) {
                auto it = --s.end();
                int tmp = *it; 
                s.erase(it); 
                cout << tmp << '\n';
            }
        } else if (n == 3) {
            if (!s.empty()) {
                auto it = s.begin(); 
                int tmp = *it;
                s.erase(it); 
                cout << tmp << '\n';
            }
        }
    }

    return 0;
}
