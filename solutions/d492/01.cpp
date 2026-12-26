#include <iostream>
#include <iomanip>
#include <map>
using namespace std;

int main() {
    int T; // 測試資料組數
    while (cin >> T) { // 讀取測試資料組數
        getchar(); // 讀取換行符號
        getchar(); // 讀取空行

        for (int i = 0; i < T; ++i) {
            map<string, int> numSpecies; // 使用 map 來儲存物種名稱及其出現次數
            int total = 0; // 總共的物種數量
            string input; // 用來存放每一行的輸入

            while (getline(cin, input) && !input.empty()) { // 讀取物種名稱直到遇到空行
                ++numSpecies[input]; // 增加該物種的出現次數
                ++total; // 總物種數量增加
            }

            for (auto it = numSpecies.begin(); it != numSpecies.end(); ++it) {
                // 輸出物種名稱及其百分比，保留四位小數
                cout << it->first << " " << fixed << setprecision(4) 
                     << (double)it->second / total * 100 << endl;
            }
            if (i < T - 1) cout << endl; // 在每組測試資料之間加一個空行
        }
    }
    return 0;
}
