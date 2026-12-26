#include <iostream>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int main() {
    map<char, int> c;
    vector<pair<char, int>> tmp;
    int n;
    string str;
    
    cin >> n;
    cin.ignore();

    while(n--) {
        getline(cin, str);
        transform(str.begin(), str.end(), str.begin(), ::toupper);
        
        for (int i = 0 ; i < str.size() ; i++) {
            if (isalpha(str[i])) {
                c[str[i]]++;
            }
        }
    }

    for (auto it = c.begin() ; it != c.end() ; it++) {
        tmp.push_back(pair<char, int>(it->first, it->second));
    }

    sort(tmp.begin(), tmp.end(), [](const pair<char, int> a, const pair<char, int> b) {
        return (a.second == b.second ? a.first < b.first : a.second > b.second);
    });

    for (int i = 0 ; i < tmp.size() ; i++) {
        cout << tmp[i].first << " " << tmp[i].second << "\n";
    }
}
