#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long course;
    while (cin >> n && n != 0){
        int a[5];
        unordered_map<long long, int> course_count; 
        for (int i = 0; i < n; i++){
            for (int j = 0; j < 5; j++){
                cin >> a[j];
            }
            sort(a, a+5);
            course = 0LL;
            for (int j = 0; j < 5; j++){
                course *= 1000;
                course += a[j];
            }
            course_count[course]++;
        }
        int max_count = 0;
        for (auto i: course_count){
            max_count = max(max_count, i.second);
        }
        int ans = 0;
        for (auto i: course_count){
            if (i.second == max_count) ans += max_count;
        }
        cout << ans << "\n";
    }
    return 0;
}
