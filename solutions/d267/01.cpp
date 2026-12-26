#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    cin.ignore();
    while(n--){
        string a;
        getline(cin , a);
        int ch[26];
        memset(ch , 0 , sizeof(ch));
        
        for(int i=0 ; i<a.length() ; i++){
            if(isalpha(a[i]))
                ch[tolower(a[i]) - 'a'] ++;
        }
        vector <char> b;
        
        int *it = max_element(ch , ch+26);
        
        for(int i=0 ; i<26 ; i++)
            if(ch[i] == *it)
                b.push_back( (char)(i+'a') );
        for(int i=0 ; i<b.size() ; i++)
            cout << b[i];
        
        cout << endl;
    }
}
