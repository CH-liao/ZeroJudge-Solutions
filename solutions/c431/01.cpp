#include <stdio.h>

const int N = 101;

int main() {
	int n;
	scanf("%d", &n);
	int a[N] = {};
	for(int i = 0; i < n; i++) {
		int x;
		scanf("%d", &x);
		a[x]++;
	}
	for(int i = 0; i < N; i++) {
		while(a[i]--) {
			printf("%d ", i);
		}
	}
	puts("");
	return 0;
}
