#include <bits/stdc++.h>
using namespace std;

int n;

int main()
{
    while (cin >> n) {
        if (!n) break;

        while (true) {
            vector <int> A;
            vector <int> stations;
            for (int i=n ; i>=1 ; i--) A.push_back(i);

            int arr[n];
            cin >> arr[0];
            if (!arr[0]) break;
            for (int i=1 ; i<n ; i++) cin >> arr[i];
            
            bool check = true;
            for (int i=0 ; i<n ; i++) {
                int need_train = arr[i];
                if (stations.size() != 0 && stations[stations.size() - 1] == need_train) {
                    stations.pop_back();
                    continue;
                }
                else {
                    int find = 0;
                    while (A.size() != 0) {
                        int pop_temp = A[A.size() - 1];
                        A.pop_back();
                        if (pop_temp == need_train) {
                            find = 1;
                            break;
                        }
                        else stations.push_back(pop_temp);

                    }
                    if (find) continue;
                    else {
                        check = false;
                        break;
                    }
                }
                
            }
            if (check) cout << "Yes\n";
            else cout << "No\n";
        }
    }
}
