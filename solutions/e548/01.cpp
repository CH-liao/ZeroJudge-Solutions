#include <bits/stdc++.h>
using namespace std;

#define io cin.tie(0)->sync_with_stdio(0);

int main()
{
    // io;
    int n;
    while (cin >> n) {
        bool a = true, b = true, c =true;
        stack <int> st;
        queue <int> q;
        priority_queue <int> pq;
        int op;
        for (int i=0 ; i<n ; ++i) {
            cin >> op;
            if (op & 1)  {
                int temp;
                cin >> temp;
                st.push(temp);
                q.push(temp);
                pq.push(temp);
            }
            else if (op & 2) {
                int temp;
                cin >> temp;
                if (st.empty() || st.top() != temp) a = false;
                else st.pop();
            
                if (q.empty() || q.front() != temp) b = false;
                else q.pop();

                if (pq.empty() || pq.top() != temp) c = false;
                else pq.pop();
            }
        }
        if (!a && !b && !c) cout << "impossible\n";
        else if (a && !b && !c) cout << "stack\n";
        else if (!a && b && !c) cout << "queue\n";
        else if (!a && !b && c) cout << "priority queue\n";
        else cout << "not sure\n";
    }

}
