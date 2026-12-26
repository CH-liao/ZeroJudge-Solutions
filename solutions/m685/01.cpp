#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <tuple>
using namespace std;

// 計算兩個數的最大公因數
int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);
}

int main() {
    int n;
    cin >> n;
    set<tuple<int, int, int>> uniqueTriangles;

    for (int i = 0; i < n; ++i) {
        int a, b, c;
        cin >> a >> b >> c;
        
        // 將邊長排序
        vector<int> sides = {a, b, c};
        sort(sides.begin(), sides.end());
        
        // 計算最大公因數
        int g = gcd(sides[0], gcd(sides[1], sides[2]));
        
        // 規範化邊長
        sides[0] /= g;
        sides[1] /= g;
        sides[2] /= g;
        
        // 將規範化後的邊長存入集合
        uniqueTriangles.insert(make_tuple(sides[0], sides[1], sides[2]));
    }
    
    // 輸出集合的大小
    cout << uniqueTriangles.size() << endl;
    
    return 0;
}
