#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 0; // 案例計數
    string s; // 輸入字串
    unordered_map<string, string> languageMap = {
        {"HELLO", "ENGLISH"},
        {"HOLA", "SPANISH"},
        {"HALLO", "GERMAN"},
        {"BONJOUR", "FRENCH"},
        {"CIAO", "ITALIAN"},
        {"ZDRAVSTVUJTE", "RUSSIAN"}
    }; // 語言對應表

    while (cin >> s) {
        if (s == "#") {
            break; // 若輸入為 # 則跳出迴圈
        }
        n++;
        string ans = (languageMap.count(s) > 0) ? languageMap[s] : "UNKNOWN"; // 判斷語言
        cout << "Case " << n << ": " << ans << endl; // 輸出結果
    }
}
