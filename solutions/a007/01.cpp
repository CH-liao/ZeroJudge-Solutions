#include <iostream>
#include <cmath>
using namespace std;
int main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	int primes[5000],t=0,root; //primes[5000]存放2到2147483647的質數 
	bool b=1;
	root=sqrt(2147483647);
	for(int i=2;i<=root;i++){
		b=1;
		for(int j=2;j<=sqrt(i);j++){
			if(i%j==0){
				b=0;
				break;
			}		
			
		}
		if(b) primes[t++]=i;//建表
	}
	
	int n;
	while(cin >> n) {
		bool ok = 1;
		for(int i=0;i<t;++i) {
			if(n % primes[i] == 0) {
				if(n != primes[i]) {
					ok = 0;
				}
				break;
			}
		}
		cout << (ok ? "質數" : "非質數") << "\n";
	}
	return 0;
}
