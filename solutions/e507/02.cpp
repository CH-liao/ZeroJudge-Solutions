#include <bits/stdc++.h>
using namespace std;

int main()
{
    string a,b;
    while(cin >> a >> b){
        int cha[26];
        int chb[26];  
        memset(cha , 0 , sizeof(cha));
        memset(chb , 0 , sizeof(chb));
        
        for(int i=0 ; i<a.length() ; i++)   
            if(isalpha(a[i]))
                cha[a[i]-'a'] ++;
        
        for(int i=0 ; i<b.length() ; i++)
            if(isalpha(b[i]))
                chb[b[i] - 'a']++;
                
        for(int i=0 ; i<26 ; i++){
            if(cha[i] > 0 && chb[i] > 0){
                int common = min(cha[i] , chb[i]);
                for(int j=0 ; j<common ; j++)
                    cout << (char)(i+'a');
            }
        }
                
        cout << endl;       
    }
}
