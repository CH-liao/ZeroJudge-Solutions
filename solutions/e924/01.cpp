#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string a;
        cin >> a;
        stack<char> b;
        bool isValid = 1; 

        for (char c : a)
        {
            if (c == '{' || c == '(' || c == '[' || c == '<')
            {
                b.push(c);
            }
            else
            {
                if (b.empty())
                {
                    isValid = 0;
                    break;
                }
                char top = b.top();
                b.pop();
                if ((c == '}' && top != '{') ||
                    (c == ')' && top != '(') ||
                    (c == ']' && top != '[') ||
                    (c == '>' && top != '<'))
                {
                    isValid = 0;
                    break;
                }
            }
        }
        if (!b.empty()) isValid = 0; 

        if (isValid)
            cout << "Y";
        else
            cout << "N";
        cout << '\n';
    }
    return 0;
}
