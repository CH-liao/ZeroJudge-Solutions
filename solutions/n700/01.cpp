#include <bits/stdc++.h>
using namespace std;

int n,m,r,c;
char board[32][32];
char display[32][32];

int around(int x, int y)// Count adjacent mines
{
    int cnt=0;
    for(int a=x-1;a<=x+1;a++)
    {
        for(int b=y-1;b<=y+1;b++)
        {
            if(board[a][b] == '*' && !(a == x && b == y)) cnt++;
        }
    }
    return cnt;
}

void touch(int x, int y)// Click a square
{
    if(around(x,y) == 0)
    {
        display[x][y] = '_';
        for(int a=x-1;a<=x+1;a++)
        {
            for(int b=y-1;b<=y+1;b++)
            {
                if(display[a][b] == '#' && x>=1 && x<=n && y>=1 && y<=m) touch(a,b);
            }
        }
    }
    else
    {
        display[x][y] = around(x,y)+'0';
    }
}

int main()
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            board[i][j] = '0';
        }
    }
    cin>>n>>m>>r>>c;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>board[i][j];
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            display[i][j] = '#';
        }
    }
    touch(r,c);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cout<<display[i][j];
        }
        cout<<endl;
    }
}
