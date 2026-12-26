#include<iostream>// k466. Grade Analysis
using namespace std;
int main(){
int n,m;
cin>>n>>m;
int p[n+1]={}/*progress*/,g[n+1]={}/*regress*/;
for(int i=1;i<=n;i++){
int score; cin>>score;// Previous score
for(int j=2;j<=m;j++){
int s; cin>>s;// Next score
if(s>score) p[i]+=(s-score);
else if(score>s) g[i]+=(score-s);
score=s;
}
}
int best=1,worst=1;
for(int i=2;i<=n;i++){
if(p[i]>p[best]) best=i;
if(g[i]>g[worst]) worst=i;
}
cout<<best<<endl<<worst<<endl;
return 0;
}
