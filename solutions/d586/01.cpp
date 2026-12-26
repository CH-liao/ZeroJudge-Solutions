#include <bits/stdc++.h>
using namespace std;

int main() {
    // 定義字母排列
    string num_to_alpha = "mjqhofawcpnsexdkvgtzblryui";
    string alpha_to_num = "uzrmatifxopnhwvbslekycqjgd";

    // 建立映射表
    unordered_map<char, int> alpha_to_num_map;
    unordered_map<int, char> num_to_alpha_map;
    
    for (int i = 0; i < 26; ++i) {
        alpha_to_num_map[alpha_to_num[i]] = i + 1;
        num_to_alpha_map[i + 1] = num_to_alpha[i];
    }

    // 讀取輸入
    int n;
    cin >> n;
    cin.ignore(); // 忽略換行符

    for (int i = 0; i < n; ++i) {
        string line;
        getline(cin, line);
        stringstream ss(line);

        int m;
        ss >> m;

        // 判斷是數字還是字母
        string first_token;
        ss >> first_token;

        if (isdigit(first_token[0])) {
            // 處理數字 -> 英文字母
            vector<int> numbers(m);
            numbers[0] = stoi(first_token);
            for (int j = 1; j < m; ++j) {
                ss >> numbers[j];
            }

            for (int num : numbers) {
                cout << num_to_alpha_map[num];
            }
            cout << endl;
        } else {
            // 處理英文字母 -> 數字總和
            vector<char> letters(m);
            letters[0] = first_token[0];
            for (int j = 1; j < m; ++j) {
                ss >> letters[j];
            }

            int sum = 0;
            for (char letter : letters) {
                sum += alpha_to_num_map[letter];
            }
            cout << sum << endl;
        }
    }

    return 0;
}
