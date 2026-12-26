#include <iostream>
#include <vector>
#include <queue>
#include <functional>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> fruits(n);
    for (int i = 0; i < n; ++i) {
        cin >> fruits[i];
    }

    // Store the weights of fruit piles in a min-heap (priority queue)
    priority_queue<int, vector<int>, greater<int>> minHeap(fruits.begin(), fruits.end());

    long long totalCost = 0;

    // Merge the two lightest piles until only one remains
    while (minHeap.size() > 1) {
        int first = minHeap.top();
        minHeap.pop();
        int second = minHeap.top();
        minHeap.pop();
        
        int cost = first + second;
        totalCost += cost;
        minHeap.push(cost);
    }

    cout << totalCost << endl;

    return 0;
}
