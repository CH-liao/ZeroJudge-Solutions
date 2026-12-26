#include <bits/stdc++.h>
using namespace std;

int main(int argc, char** argv) {
	string name;
	double B,V;
	while (cin >> name && name != "END")
	{
		if (!(cin >> B >> V)) break;
		double d=lround((B-V)*100)/100.0;
		printf("%s %.2lf", name.c_str(), d);
		if     (d <-0.25) printf(" O");
		else if(d < 0.0 ) printf(" B");
		else if(d < 0.25) printf(" A");
		else if(d < 0.5 ) printf(" F");
		else if(d < 1.0 ) printf(" G");
		else if(d < 1.5 ) printf(" K");
		else printf(" M");
		printf("\n");
	}
	return 0;
}
