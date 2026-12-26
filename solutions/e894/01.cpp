#include <iostream>
using namespace std;

int c(int x, int N) {
    int count = 0;
    for (int i = 0; i < N; ++i) {
        int lo = 0, hi = N - 1;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            int value = i * i + mid * mid + (N - 10000) * i + mid;
            if (value <= x) 
                lo = mid + 1;
            else 
                hi = mid - 1;
        }
        count += lo;
    }
    return count;
}
int main() 
{
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    int N, M;
    while (cin >> N >> M) {
        int lo = -10000 * N, hi = 2 * N * N;
        int result = lo;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (c(mid, N) < M) 
                lo = mid + 1;
            else  {
                result = mid;
                hi = mid - 1;
			}
        }
        cout << result << "\n";
    }
}
