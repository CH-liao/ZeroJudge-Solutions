#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    while(cin >> N && N)
	{
    	while (N--) {
      	 	int a, b, c;
       		cin >> a >> b >> c;
        
        	double minValue = (a * a + b * b + c * c) / 3.0;
        	cout << fixed << setprecision(1) << minValue << endl;
    	}
	}
}
