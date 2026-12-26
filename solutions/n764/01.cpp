#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<string, string> dict;  // 存儲字典條目
    string line;

    // 讀取字典條目
    while (getline(cin, line) && !line.empty()) {
        istringstream iss(line);
        string english, foreign;
        iss >> english >> foreign;
        dict[foreign] = english;  // 外語單詞為鍵，英文單詞為值
    }

    // 讀取訊息並翻譯
    while (getline(cin, line) && !line.empty()) {
        if (dict.find(line) != dict.end()) {
            cout << dict[line] << endl;  // 找到對應的英文單詞
        } else {
            cout << "eh" << endl;  // 未找到對應的外語單詞
        }
    }

    return 0;
}
