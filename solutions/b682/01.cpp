#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, start, finish;
    cin >> a >> b;
    start = (a*60) + b;
    cin >> a >> b;
    finish = (a*60) + b;
    if (start > finish) finish += 1440;
    int ans = finish - start;
    cout << ans/60 << " " << ans%60 << "\n";
}
