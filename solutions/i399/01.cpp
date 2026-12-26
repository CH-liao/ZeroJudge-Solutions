#include <bits/stdc++.h>
using namespace std ;
main (){
	int num[3];
	int count,i;
	for(i=0;i<3;i++){                //input num[0]  num[1] num[2]
		cin >> num[i];
	}
	sort(num, num + 3, greater<int>());//now num[0]>=num[1]>=num[2]
	if(num[0]==num[1]&&num[1]==num[2]){
		count=3;
		cout << count<< " " << num[2];
	}	
	else if(num[0]==num[1]&&num[1]>num[2]){
		count=2;
		cout << count<< " " << num[1] << " " << num[2];
	}
	else if(num[0]>num[1]&&num[1]>num[2]){
		count=1;
		cout << count<< " "<< num[0]<< " " << num[1]<< " " << num[2];
	}
	else if(num[0]>num[1]&&num[1]==num[2]){
		count=2;
		cout << count<< " " << num[0]<< " " << num[2];
	}
	
	
	return 0 ;
}
