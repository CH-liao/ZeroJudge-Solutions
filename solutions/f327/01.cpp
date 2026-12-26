#include <bits/stdc++.h>
using namespace std;

int colToNum(string col) {
    int num = 0;
    for (char c : col) 
        num = num * 26 + (c - 'A' + 1);
    return num;
}

int main() {
    string s, e;
    cin >> s >> e;
    int sn = colToNum(s);
    int en = colToNum(e);
    int cnt = en - sn + 1;
    cout << cnt << endl;
}
