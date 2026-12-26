#include <iostream>
#include <algorithm> // for std::gcd
using namespace std;

int GCD(int a, int b);

int main() {
    int n, i, people, temp;

    while (cin >> n) {
        cin >> temp;

        for (i = 1; i < n; i++) {
            cin >> people;

            if (people >= temp) {
                temp = GCD(people, temp);
            } else {
                temp = GCD(temp, people);
            }
        }

        cout << temp << endl;
    }

    return 0;
}

int GCD(int a, int b) {
    return (b == 0) ? a : GCD(b, a % b);
}
