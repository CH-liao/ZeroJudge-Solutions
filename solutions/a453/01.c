#include <stdio.h>
#include <math.h>

int main ()
{
int n,a,b,c,result;
double ace;
scanf("%d",&n);
for(int i=1;i<=n;i++){
scanf("%d %d %d",&a,&b,&c);
result=pow(b,2)-4*a*c;
ace=sqrt(result);
result=ace;
if(ace == result){
printf("Yes\n");
}
else{
printf("No\n");
}
}
return 0;
}
