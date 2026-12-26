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

    // 使用最小堆（优先队列）来存储果堆的重量
    priority_queue<int, vector<int>, greater<int>> minHeap(fruits.begin(), fruits.end());

    long long totalCost = 0;

    // 每次合并最小的两堆果子，直到只剩下一堆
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
