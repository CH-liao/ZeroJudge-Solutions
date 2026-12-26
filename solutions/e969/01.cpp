#include <bits/stdc++.h>
using namespace std;

int money, minute, start;
int cost[2] = {32, 55};

int main() {
    cin >> money >> minute >> start;
    int time_pass = 0;

    if (money < cost[start]) {
        cout << "Wayne can't eat and drink." << endl;
        return 0;  // Exit the program immediately
    }

    while (money >= cost[start]) {
        cout << time_pass << ": Wayne ";
        if (start == 0) {
            cout << "eats an Apple pie, ";
        } else {
            cout << "drinks a Corn soup, ";
        }
        money -= cost[start];
        if (money == 0) {
            cout << "and now he doesn't have money." << endl;
        } else {
            if (money == 1) {
                cout << "and now he has 1 dollar." << endl;
            } else {
                cout << "and now he has " << money << " dollars." << endl;
            }
        }
        start = 1 - start;
        time_pass += minute;
    }
    
    return 0;
}
