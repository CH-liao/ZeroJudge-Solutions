#include <bits/stdc++.h>
using namespace std;

int main()
{
    const int MAX_NUM = 1000000;
    bool is_generator[MAX_NUM + 1] = {0};

    for (int i = 1; i <= MAX_NUM; ++i) {
        int m = i;
        int sum = i;
        while (m > 0) {
            sum += m % 10;
            m /= 10;
        }
        
        if (sum <= MAX_NUM)
            is_generator[sum] = true;
    }

    for (int i = 1; i <= MAX_NUM; ++i) {
        if (!is_generator[i])
            cout << i << endl;
    }

    return 0;
}
