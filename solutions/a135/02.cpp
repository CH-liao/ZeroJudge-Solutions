#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 0;
    string s;
    unordered_map<string, string> languageMap = {
        {"HELLO", "ENGLISH"},
        {"HOLA", "SPANISH"},
        {"HALLO", "GERMAN"},
        {"BONJOUR", "FRENCH"},
        {"CIAO", "ITALIAN"},
        {"ZDRAVSTVUJTE", "RUSSIAN"}
    };

    while (cin >> s) {
        if (s == "#") {
            break;
        }
        n++;
        string ans = (languageMap.count(s) > 0) ? languageMap[s] : "UNKNOWN";
        cout << "Case " << n << ": " << ans << endl;
    }
}
