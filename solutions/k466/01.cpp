#include<iostream>//k466. 成績分析 (Analysis)
using namespace std;
int main(){
int n,m;
cin>>n>>m;
int p[n+1]={}/*progress(進步)*/,g[n+1]={}/*regress(退步)*/;
for(int i=1;i<=n;i++){
int score; cin>>score;//上次分 
for(int j=2;j<=m;j++){
int s; cin>>s;//下次分 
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
