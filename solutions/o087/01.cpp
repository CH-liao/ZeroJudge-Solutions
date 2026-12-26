#include <bits/stdc++.h>
using namespace std;

int Evaluate(const string str) {
    int Score = 0;
    for (int i = 0; i<str.length(); i++) {
        int CharCode = float(str[i]);
        Score += CharCode * 1123 % 1002;
        while (CharCode > 0) {
            Score += CharCode % 10;
            CharCode /= 10;
        }
    }
    return Score % 101;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int N;
    cin >> N;
    pair<int, int> score[1000] = {};
    string name[1000] = {};
    for (int i = 0; i<N; i++) {
        cin >> name[i];
        score[i].first = Evaluate(name[i]);
        score[i].second = i;
    }
    sort(score, score+N);
    for (int i = 0; i<N; i++) {
        cout << name[score[i].second] << " " << score[i].first << "\n";
    }
}
