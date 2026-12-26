#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int N;
    cin >> N;

    for (int i = 1; i <= N; ++i) {
        string S1, S2;
        cin >> S1 >> S2;
        int num1 = stoi(S1, nullptr, 2);
        int num2 = stoi(S2, nullptr, 2);
        int g = gcd(num1, num2);
        if (g > 1) 
            cout << "Pair #" << i << ": All you need is love!" << endl;
        else 
            cout << "Pair #" << i << ": Love is not all you need!" << endl;
    }
}
