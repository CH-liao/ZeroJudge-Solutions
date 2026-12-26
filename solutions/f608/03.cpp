#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<pair<int, int>> fruits(n);
    vector<int> buffer;
    for (int i = 0; i < n; ++i) {
        int x, y;
        cin >> x >> y;
        fruits[i] = make_pair(x, y);
    }
    
    int ans = 0;
    sort(fruits.begin(), fruits.end());
    
    for (const auto& fruit : fruits) {
        if (buffer.empty() || buffer.back() <= fruit.second) {
        	buffer.push_back(fruit.second);
		} else {
			buffer[upper_bound(buffer.begin(), buffer.end(), fruit.second) - buffer.begin()] = fruit.second;
		}
    }
    
    cout << buffer.size() << endl;
    
}
