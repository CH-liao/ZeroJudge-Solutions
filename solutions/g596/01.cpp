#include <bits/stdc++.h>
using namespace std;

int n, m, h, r, c, op, ans = -1, sum = -1;
vector<vector<char> > M(101, vector<char>(101, '0'));
// 0 = empty, 1 = post, | = vertical, _ = horizontal, + = crossing

void add() {
    M[r][c] = '1';
    for(int i=r-1 ; i>=0 ; i--) {
        if(M[i][c] == '1') {
            for(int j=r-1 ; j>i ; j--) {
                if(M[j][c] == '_') M[j][c] = '+';
                else if(M[j][c] == '0') M[j][c] = '|';
            }
            break;
        }
    }

    for(int i=r+1 ; i<n ; i++) {
        if(M[i][c] == '1') {
            for(int j=r+1 ; j<i ; j++) {
                if(M[j][c] == '_') M[j][c] = '+';
                else if(M[j][c] == '0') M[j][c] = '|';
            }
            break;
        }
    }

    for(int i=c-1 ; i>=0 ; i--) {
        if(M[r][i] == '1') {
            for(int j=c-1 ; j>i ; j--) {
                if(M[r][j] == '|') M[r][j] = '+';
                else if(M[r][j] == '0') M[r][j] = '_';
            }
            break;
        }
    }
    
    for(int i=c+1 ; i<m ; i++) {
        if(M[r][i] == '1') {
            for(int j=c+1 ; j<i ; j++) {
                if(M[r][j] == '|') M[r][j] = '+';
                else if(M[r][j] == '0') M[r][j] = '_';
            }
            break;
        }
    }
}

void remove() {
    M[r][c] = '0';
    for(int i=r-1 ; i>=0 ; i--) {
        if(M[i][c] == '1') {
            for(int j=r-1 ; j>i ; j--) {
                if(M[j][c] == '+') M[j][c] = '_';
                else if(M[j][c] == '|') M[j][c] = '0';
            }
            break;
        }
    }

    for(int i=r+1 ; i<n ; i++) {
        if(M[i][c] == '1') {
            for(int j=r+1 ; j<i ; j++) {
                if(M[j][c] == '+') M[j][c] = '_';
                else if(M[j][c] == '|') M[j][c] = '0';
            }
            break;
        }
    }

    for(int i=c-1 ; i>=0 ; i--) {
        if(M[r][i] == '1') {
            for(int j=c-1 ; j>i ; j--) {
                if(M[r][j] == '+') M[r][j] = '|';
                else if(M[r][j] == '_') M[r][j] = '0';
            }
            break;
        }
    }
    
    for(int i=c+1 ; i<m ; i++) {
        if(M[r][i] == '1') {
            for(int j=c+1 ; j<i ; j++) {
                if(M[r][j] == '+') M[r][j] = '|';
                else if(M[r][j] == '_') M[r][j] = '0';
            }
            break;
        }
    }
}

int f() {
    int num = 0;
    for(int i=0 ; i<n ; i++) {
        for(int j=0 ; j<m ; j++) {
            if(M[i][j] != '0')
                num ++;
        }
    }
    return num;
}

int main()
{
    cin >> n >> m >> h;
    while(h --) {
        cin >> r >> c >> op;
        if(op == 0)
            add();
        else if(op == 1)
            remove();
        sum = f();
        ans = max(sum, ans);

     
    }
    cout << ans << "\n" << sum;
}
