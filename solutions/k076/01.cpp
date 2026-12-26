#include <bits/stdc++.h>
using namespace std;

int main() {
    int third, second, first, hit;
    cin >> third >> second >> first;
    cin >> hit;
    int score = 0;
    if (hit == 4) 
	{
        score += third + second + first + 1; 
        third = second = first = 0; 
    } 
	else if (hit == 1) 
	{ 
		if(third){
			third = 0;
			score ++;
		}
		if(second){
			second = 0;
			third = 1;
		}
		if(first){
			second = 1;
		}
		first =1;
	}
	else if(hit == 2)
	{
		if(third){
			third = 0;
			score ++;
		}
		if(second){
			second = 0;
			score ++;
		}
		if(first){
			first = 0;
			third= 1;
		}
		second = 1;
	}
	else if(hit == 3)
	{
		if(third)
		{
			score ++;
			third = 0;
		}
		if(second)
		{
			second = 0;
			score++;
		}
		if(first)
		{
			first = 0;
			score ++;
		}
		third = 1;
	}

    cout << score << endl;
    cout << third << " " << second << " " << first << endl;

    return 0;
}
