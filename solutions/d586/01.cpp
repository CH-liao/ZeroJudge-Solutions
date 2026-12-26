#include <bits/stdc++.h>
using namespace std;

int main() {
    // Each direction uses a different letter order.
    string num_to_alpha = "mjqhofawcpnsexdkvgtzblryui";
    string alpha_to_num = "uzrmatifxopnhwvbslekycqjgd";

    unordered_map<char, int> alpha_to_num_map;
    unordered_map<int, char> num_to_alpha_map;
    
    for (int i = 0; i < 26; ++i) {
        alpha_to_num_map[alpha_to_num[i]] = i + 1;
        num_to_alpha_map[i + 1] = num_to_alpha[i];
    }

    int n;
    cin >> n;
    cin.ignore(); // Skip the newline

    for (int i = 0; i < n; ++i) {
        string line;
        getline(cin, line);
        stringstream ss(line);

        int m;
        ss >> m;

        string first_token;
        ss >> first_token;

        if (isdigit(first_token[0])) {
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
