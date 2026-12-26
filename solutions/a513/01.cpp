#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int d = 1;
    while (t--)
    {
        cout << "Case " << d++ << ":\n";
        int n, m;
        cin >> n >> m;
        multiset<int> a;
        for (int i = 0; i < n; i++)
        {
            int z;
            cin >> z;
            a.insert(z);
        }
        while (m--)
        {
            int z;
            cin >> z;
            if (z == 1)
            {
                int q;
                cin >> q;
                a.insert(q);
            }
            else if (z == 2)
            {
                if (!a.empty())
                {
                    auto it = a.end();
                    --it;
                    cout << "Max: " << *it << "\n";
                    a.erase(it);
                }
                else
                {
                    cout << "It's empty!\n";
                }
            }
        }
        if (a.empty())
        {
            cout << "It's empty!";
        }
        else
        {
            // Use a reverse iterator to print the multiset in reverse order
            for (auto it = a.rbegin(); it != a.rend(); ++it)
            {
                cout << *it << " ";
            }
        }
        cout << "\n";
    }
}
