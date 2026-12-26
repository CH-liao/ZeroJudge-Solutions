#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int d = 1;
    while(t--)
    {
        cout << "Case " << d++ << ": "; 
        string a;
        cin >> a;
        string ans;

        for(int i = 0; i < a.length(); i++)
        {
            if(isalpha(a[i]))
            {
                char z = a[i];
                int m = 0;
                while(i + 1 < a.length() && isdigit(a[i + 1]))
                {
                    m = m * 10 + (a[i + 1] - '0');
                    i++;                    
                }
                for(int j = 0; j < m; j++)
                    cout << z;
            }    
        }
        cout << endl;
       
    }
    return 0;
}
