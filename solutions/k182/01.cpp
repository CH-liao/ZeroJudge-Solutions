#include <iostream>
#include <vector>
#include <iomanip>  // 提供 setprecision 函式來設置輸出的小數位數
#include <sstream>  // 提供 ostringstream 來格式化輸出

using namespace std;

int main() {
    int n;
    cin >> n;  // 讀取小考次數
    vector<int> scores(n);  // 建立一個向量來存放小考成績
    
    // 讀取每次小考成績
    for (int i = 0; i < n; ++i) {
        cin >> scores[i];
    }
    
    // 計算平均成績
    double sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += scores[i];
    }
    double average = sum / n;
    
    // 使用 ostringstream 來格式化輸出並去除不必要的零
    ostringstream oss;
    oss << fixed << setprecision(2) << average;
    string result = oss.str();

    // 移除多餘的零
    if (result.find('.') != string::npos) {
        // 去掉小數點後的0
        result.erase(result.find_last_not_of('0') + 1);
        // 如果最後一個是小數點，則也去掉它
        if (result.back() == '.') {
            result.pop_back();
        }
    }
    
    // 輸出結果
    cout << result << endl;

    return 0;
}
