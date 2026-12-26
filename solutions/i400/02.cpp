#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector <string> s(n);
    for(int i = 0;i < n;i++) {
	cin >> s[i];
    }
    string t;
    cin >> t;
    for(int i = n-1;i >= 0;i--){
        int one = 0;
        for(int j = 0;j < m;j++){
            if(s[i][j] == '1') one++;
        }

   
        deque <char> dq;
        for(int j = m-1;j >= 0;j--){
	    if(s[i][j] == '0') dq.push_front(t[j]);
	    else dq.push_back(t[j]);
        }
		
        t = "";
        for(char c : dq) t += c; // Update t

        if(one % 2 == 1) { // Reverse the string
            if(m % 2){
	        string f = t.substr(0, m/2); 
                string s = t.substr(m/2+1, m/2);
	        string mid = t.substr(m/2, 1); // Handle the middle character separately for odd lengths
	        t = s + mid + f;
	    } else {
	        string f = t.substr(0, m/2);
	        string s = t.substr(m/2, m/2);
	        t = s + f;
	    }
        }
    }
    cout << t << '\n';
}
