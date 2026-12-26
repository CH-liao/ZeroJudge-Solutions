#include <bits/stdc++.h>
using namespace std;

int main() {
    double s1, s2, s3;
   while( cin >> s1 >> s2 >> s3){
    double area = s1+s2+s3+((s2*s3)/(2*s1))+((s3*s1)/(2*s2))+((s1*s2)/(2*s3));
    cout << fixed << setprecision(2) << area << endl;
}
}
