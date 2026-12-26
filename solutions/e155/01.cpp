#include <iostream>
#include <queue>

using namespace std;

int main()
{
    int n;
    queue<int> qu;

    while ((cin >> n) && n != 0)
    {
        for (int i = 1; i <= n; ++i)
            qu.push(i);

        if (qu.size() == 1)
            cout << "Discarded cards:" << endl
                 << "Remaining card: " << qu.front() << endl;
        else
        {
            cout << "Discarded cards: ";
            while (qu.size() > 2)
            {
                cout << qu.front() << ", ";
                qu.pop();
                qu.push(qu.front());
                qu.pop();
            }
            cout << qu.front();
            qu.pop();
            cout << endl << "Remaining card: " << qu.front() << endl;
        }
        qu.pop();
    }

    return 0;
}
