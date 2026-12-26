#include <iostream>
#include <deque>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    
    deque<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    while (a.size() > 1) {
        if ((a.front() & 1) == 0) { // Check whether the first element is even
            a.push_back(a.front());
            a.pop_front();
            a.pop_front();
        } else {
            a.push_back(a.front());
            a.pop_front();
        }
    }
    
    cout << a.front() << endl;
    
    return 0;
}
