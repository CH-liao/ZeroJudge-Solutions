#include <bits/stdc++.h>
using namespace std;

int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    
    vector<int> scores;
    int score;
    while (ss >> score) {
        scores.push_back(score);
    }

    int a = *min_element(scores.begin(), scores.end());
    int maxScore = *max_element(scores.begin(), scores.end());
    int b = maxScore - a;

    cout << a << " " << b << endl;

    return 0;
}
