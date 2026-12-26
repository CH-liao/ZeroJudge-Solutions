#include <bits/stdc++.h>
using namespace std;

int main() {
    int n1, n2;
    cin >> n1;
    vector<int> poly1(n1 + 1);
    for(int i = 0; i <= n1; i++) 
        cin >> poly1[i];
    cin >> n2;
    vector<int> poly2(n2 + 1);
    for(int i = 0; i <= n2; i++) 
        cin >> poly2[i];
    vector<int> result(n1 + n2 + 1, 0);

    for(int i = 0; i <= n1; i++)
        for(int j = 0; j <= n2; j++)
            result[i + j] += poly1[i] * poly2[j];

    cout << n1 + n2 << endl;
    for(int i = 0; i <= n1 + n2; i++) 
        cout << result[i] << " ";
    cout << endl;
}
