#include <bits/stdc++.h>
using namespace std;

bool MAP[101][101] = {0};  
int R, C, x = 0, y = 0;    
string op;                 

void right(int step) {
    for (int i = 1; i <= step; i++) {
        if (y + 1 >= C) return; 
        y++;
        MAP[x][y] = 1;          
    }
}

void left(int step) {
    for (int i = 1; i <= step; i++) {
        if (y - 1 < 0) return;  
        y--;
        MAP[x][y] = 1;          
    }
}

void up(int step) {
    for (int i = 1; i <= step; i++) {
        if (x - 1 < 0) return;  
        x--;
        MAP[x][y] = 1;          
    }
}

void down(int step) {
    for (int i = 1; i <= step; i++) {
        if (x + 1 >= R) return; 
        x++;
        MAP[x][y] = 1;          
    }
}

int main() {
    cin >> R >> C >> op;
    int d = 0; 
    MAP[0][0] = 1;
    
    for (int i = 0; i < op.length(); i++) {
        int step = op[i] - '0';
        if (d == 0)
            right(step);
        else if (d == 1)
            down(step);
        else if (d == 2)
            left(step);
        else if (d == 3)
            up(step);
        d = (d + 1) % 4; 
    }

    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            if (!MAP[i][j])
                cout << ".";
            else
                cout << "*";
        }
        cout << endl;
    }
}
