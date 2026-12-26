#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int N1, N2;
    cin >> N1;
    map<int, int> poly1, poly2, result;

    for (int i = 0; i < N1; ++i) {
        int exp, coef;
        cin >> exp >> coef;
        poly1[exp] += coef; 
    }

    cin >> N2;

    for (int i = 0; i < N2; ++i) {
        int exp, coef;
        cin >> exp >> coef;
        poly2[exp] += coef; 
    }

    for (const auto& term : poly1) {
        result[term.first] += term.second;
    }
    for (const auto& term : poly2) {
        result[term.first] += term.second;
    }

    vector<pair<int, int>> res_vec(result.begin(), result.end());
    sort(res_vec.rbegin(), res_vec.rend());

    bool is_null = true;
    for (const auto& term : res_vec) {
        if (term.second != 0) { 
            cout << term.first << ":" << term.second << endl;
            is_null = false;
        }
    }

    if (is_null) 
        cout << "NULL!" << endl;
}
