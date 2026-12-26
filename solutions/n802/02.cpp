#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    int n, m;
    
    while (cin >> n >> m) {
        // 讀取數組
        vector<int> array(n);
        unordered_map<int, vector<int>> positions;
        
        for (int i = 0; i < n; ++i) {
            cin >> array[i];
            positions[array[i]].push_back(i + 1); // 存儲位置（從1開始）
        }
        
        // 處理每個查詢
        for (int q = 0; q < m; ++q) {
            int k, v;
            cin >> k >> v;
            
            // 查找整數 v 在數組中的位置列表
            if (positions.find(v) != positions.end()) {
                const vector<int>& pos = positions[v];
                
                // 如果第 k 次出現存在，則輸出其位置
                if (k <= pos.size()) {
                    cout << pos[k - 1] << endl; // 輸出位置（基於1的位置）
                } else {
                    cout << "0" << endl; // 找不到第 k 次出現
                }
            } else {
                cout << "0" << endl; // 數組中找不到整數 v
            }
        }
    }
    
    return 0;
}
