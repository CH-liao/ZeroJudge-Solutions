#include <bits/stdc++.h>
using namespace std;

int main() {
    string line, word;
    while (getline(cin, line)) {
        int sum = 0;
        istringstream iss(line); 
        while (iss >> word) {
            int temp = 0;
            bool isNumber = true;
            for (char c : word) {
                if (isdigit(c)) {
                    temp = temp * 10 + (c - '0');
                } else {
                    isNumber = false;
                    break;
                }
            }
            if (isNumber) {
                sum += temp;
            }
        }
        cout << sum << endl;
    }
    return 0;
}
