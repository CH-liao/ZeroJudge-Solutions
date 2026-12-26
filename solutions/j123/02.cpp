#include <bits/stdc++.h>
using namespace std;
int r, c;
bool taken[40][60]; // 0 based
int used; // Count the occupied cells
int no;
void A(int j){
	int i = c;  // Start on the right. The index i tracks the right edge of the block.
	for(;i >= 0;i--){
		if(i == 0 || taken[j][i-1] || taken[j+1][i-1] || taken[j+2][i-1] || taken[j+3][i-1]) break;
                // Check whether the block can move one cell left. Occupied cells block the move.
	}
        // The loop breaks when the block cannot move any farther left,
        // so i marks the leftmost valid placement.
	if(i >= c) no ++; // The block does not fit
	else { // The block fits. Update the grid.
		taken[j][i] = true;
		taken[j+1][i] = true;
		taken[j+2][i] = true;
		taken[j+3][i] = true;
		used += 4;
	}
}
void B(int j){
	int i = c+2;
	for(;i >= 2;i--){
		if(i == 2 || taken[j][i-3]) break;
	}
	if(i >= c) no ++;
	else {
		taken[j][i] = true;
		taken[j][i-1] = true;
		taken[j][i-2] = true;
		used += 3;
	}
}
void C(int j){
	int i = c+1;
	for(;i >= 1;i--){
		if(i == 1 || taken[j][i-2] || taken[j+1][i-2]) break;
	}
	if(i >= c) no ++;
	else {
		taken[j][i] = true;
		taken[j+1][i] = true;
		taken[j][i-1] = true;
		taken[j+1][i-1] = true;
		used += 4;
	}
}
void D(int j){
	int i = c+2;
	for(;i >= 2;i--){
		if(i == 2 || taken[j+1][i-3] || taken[j][i-1]) break;
	}
	if(i >= c) no ++;
	else {
		taken[j+1][i] = true;
		taken[j+1][i-1] = true;
		taken[j+1][i-2] = true;
		taken[j][i] = true;
		used += 4;
	}
}
void E(int j){
	int i = c+1;
	for(;i >= 1;i--){
		if(i == 1 || taken[j][i-1] ||taken[j+1][i-2] || taken[j+2][i-2]) break;
	}
	if(i >= c) no ++;
	else {
		taken[j][i] = true;
		taken[j+1][i] = true;
		taken[j+2][i] = true;
		taken[j+1][i-1] = true;
		taken[j+2][i-1] = true;
		used += 5;
	}
}
int main(){
	int q;
	cin >> r >> c >> q;
	while(q--){
		char ch;
		int j;
		cin >> ch >> j;
		if(ch == 'A') A(j);
		if(ch == 'B') B(j);
		if(ch == 'C') C(j);
		if(ch == 'D') D(j);
		if(ch == 'E') E(j);
		/*
                Try using this technique to debug your solution during the exam.
		for(int i = 0;i < r;i++){
			for(int j = 0;j < c;j++){
 				cout << taken[i][j] << " \n"[j == c-1];
			}
		}
		*/
	}
	cout << r * c - used << ' ' << no << '\n';
}
