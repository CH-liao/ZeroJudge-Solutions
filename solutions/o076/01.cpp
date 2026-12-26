#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n, temp1 = 0, temp2 = 0;
    cin >> n;
    int ans = 1, max_ans = 1; //to record the most long line of the array

    while (n --) {
        cin >> temp1;
        if (temp1 < temp2)  //if the latter is less the former 
            ans ++;
        
        else if (temp1 >= temp2) 
            ans = 1;

        temp2 = temp1;
        max_ans = max(ans, max_ans);
    }

    cout << max_ans;
}
