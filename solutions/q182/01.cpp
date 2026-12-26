#include<bits/stdc++.h>

using namespace std;

int main() {
    string s;
    int n;
    cin >> s >> n;
    vector<char> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int l = s.size();
    string t1=s, t2=s;
    for (int i = 0; i < n; i++) {
        if (arr[i] == '0') {
            for (int j = 0; j < l; j++) {
                if (j % 2 == 0) {
                    swap(s[j], s[j + 1]);
                }
            }

        } else if (arr[i] == '1') {
            for (int j = 0; j < l; j++) {
                if (j % 2 == 0) {
                    if (s[j] > s[j + 1]) {
                        swap(s[j], s[j + 1]);
                    }
                }
            }
        } else if(arr[i]=='2'){
            for(int j=0;j<l;j++){
                if(j<l/2){
                    t1[j]=s[j];
                } else{
                    t2[j-l/2]=s[j];
                }
            }

            for (int k = 0; k < l / 2; k++) {
                s[k*2] = t1[k];
                s[k * 2 + 1] = t2[k];
            }
        }
    }
    cout << s;
}
