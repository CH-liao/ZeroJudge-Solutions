#include <bits/stdc++.h>
using namespace std;

const int hight[] = {4, 1, 2, 2, 3}; 
const int thick[5][4] = {{1,1,1,1},{3},{2,2},{1,3},{1,2,2}}; 
const int bsize[] = {4, 3, 4, 4, 5};
int r, c, n, p, out = 0, total = 0;

int main() {
    cin >> r >> c >> n;
    int right[110] = {0}; 
    while (n--) 
    {
        char t;
        cin >> t >> p;
        t -= 'A'; 
        int imax = 0;
        for(int i=0 ; i<hight[t] ; i++)
        	imax = max(imax , right[i+p] + thick[t][i]);
        if (imax > c) 
            out++;
        else {
            total += bsize[t]; 
            for (int i = p; i<p+hight[t] ; i++)
                right[i] = imax; 
        }
    }
    cout << r * c - total << " " << out; 
}
