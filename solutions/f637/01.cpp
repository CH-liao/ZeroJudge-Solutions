#include <bits/stdc++.h>
using namespace std;
 
int width, idx;
string s;
 
int f(int w){
    idx++;
    if (s[idx] == '0') return 0;
    else if (s[idx] == '1') return w * w;
    else {
        int ret = 0;
        for (int i = 0; i < 4; i++){
            ret += f(w/2);
        }
        return ret;
    }
}
 
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> s;
    cin >> width;
    idx = -1;
    cout << f(width) << "\n";
}
