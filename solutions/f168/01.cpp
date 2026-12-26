#include <bits/stdc++.h>
using namespace std;

int n;
vector <int> arr(20);
bool check = false;

void f(int sum1, int sum2, int sum3, int id) {
    if (id == n) {
        if (sum1 == sum2 && sum2 == sum3) {
            check = true;
            cout << "YES";
            exit(0);
        }
        return;
    }

    f(sum1 + arr[id], sum2, sum3, id + 1);
    f(sum1, sum2 + arr[id], sum3, id + 1);
    f(sum1, sum2, sum3 + arr[id], id + 1);
}

int main()
{   
    cin >> n;
    for (int i=0 ; i<n ; i++)
        cin >> arr[i];
    f (0, 0, 0, 0);

    cout << "NO";
}
