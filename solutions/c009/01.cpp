#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);cin.tie(0); 
	string n;
	while(cin >> n) {
		if (n == "-1") {
			break;
		}
		else if (n.substr(0, 2) == "0x") {
			string ans = n.substr(2);
			istringstream iss(ans);
			int answer;
			if (iss >> hex >> answer) {
				cout << dec << answer << endl;
			}
		}
		else {
			int a = stoi(n);
			if (a > 0) {
				cout << "0x" << hex << uppercase << a << endl;
			}
		}
	}
}
