#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> heights(n);
    for (int i = 0; i < n; ++i) 
        cin >> heights[i];

    stack<int> s;
    int max_area = 0;
    int i = 0;

    while (i < n)
	{
        if (s.empty() || heights[i] >= heights[s.top()]) {
            s.push(i++);
        } else {
            int h = heights[s.top()];
            s.pop();
            int width = s.empty() ? i : i - s.top() - 1;
            max_area = max(max_area, h * width);
        }
    }
    
    while (!s.empty()) {
        int h = heights[s.top()];
        s.pop();
        int width = s.empty() ? i : i - s.top() - 1;
        max_area = max(max_area, h * width);
    }

    cout << max_area << endl;
    return 0;
}
