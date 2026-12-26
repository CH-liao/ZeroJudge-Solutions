#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<string, string> dict;
    string line;

    while (getline(cin, line) && !line.empty()) {
        istringstream iss(line);
        string english, foreign;
        iss >> english >> foreign;
        dict[foreign] = english;
    }

    while (getline(cin, line) && !line.empty()) {
        if (dict.find(line) != dict.end()) {
            cout << dict[line] << endl;
        } else {
            cout << "eh" << endl;
        }
    }

    return 0;
}
