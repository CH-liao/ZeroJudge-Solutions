#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 0; // Case counter
    string s; // Input string
    unordered_map<string, string> languageMap = {
        {"HELLO", "ENGLISH"},
        {"HOLA", "SPANISH"},
        {"HALLO", "GERMAN"},
        {"BONJOUR", "FRENCH"},
        {"CIAO", "ITALIAN"},
        {"ZDRAVSTVUJTE", "RUSSIAN"}
    }; // Language lookup table

    while (cin >> s) {
        if (s == "#") {
            break; // Stop at the # sentinel
        }
        n++;
        string ans = (languageMap.count(s) > 0) ? languageMap[s] : "UNKNOWN"; // Identify the language
        cout << "Case " << n << ": " << ans << endl; // Print the result
    }
}
