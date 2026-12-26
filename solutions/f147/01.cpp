#include <bits/stdc++.h>
using namespace std;

map<int, pair<string, int>> one = {
    {1, make_pair("Medium Wac", 4)},
    {2, make_pair("WChicken Nugget", 8)},
    {3, make_pair("Geez Burger", 7)},
    {4, make_pair("ButtMilk Crispy Chicken", 6)},
    {5, make_pair("Plastic Toy", 3)}
};

map<int, pair<string, int>> two = {
    {1, make_pair("German Fries", 2)},
    {2, make_pair("Durian Slices", 3)},
    {3, make_pair("WcFurry", 5)},
    {4, make_pair("Chocolate Sunday", 7)}
};

int main() {
    int op, ans = 0, n;
    while (cin >> op) {
        if (!op) {
            cout << "Total: " << ans;
            break;
        } else if (op == 1) {
            cin >> n;
            cout << one[n].first << " " << one[n].second << endl;
            ans += one[n].second;
        } else if (op == 2) {
            cin >> n;
            cout << two[n].first << " " << two[n].second << endl;
            ans += two[n].second;
        }
    }
}
