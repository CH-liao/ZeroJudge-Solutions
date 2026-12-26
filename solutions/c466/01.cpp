#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;

    int negative_count = 0;
    int index = 0;

    while (s[index] == '-') {
        negative_count++;
        index++;
    }

    int K = stoi(s.substr(index));

    if (negative_count % 2 == 0) {
        cout << K << endl;
    } else {
        if (K != 0) {
            cout << "-" << K << endl;
        } else {
            cout << "0" << endl;
        }
    }

    return 0;
}
