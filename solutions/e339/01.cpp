#include <iostream>

using namespace std;



int main(){

long long n, a[200000];

cin >> n;

for (int i=0; i<n; i++){

cin >> a[i];

}

for (int i=1; i<n; i++){

a[i]=a[i-1]+a[i];

}

for (int i=0; i<n; i++){

cout << a[i] <<" ";

}

return 0;

}
