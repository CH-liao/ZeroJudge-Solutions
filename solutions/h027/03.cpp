#include<bits/stdc++.h>
using namespace std;
#define N1 15
#define N2 105
int main()
{
    int s,t,m,n,r,i,j,Asum=0;
    int A[N1][N2],B[N1][N2];
    scanf("%d%d%d%d%d",&s,&t,&n,&m,&r);
    for(i=0;i<s;i++) for(j=0;j<t;j++) scanf("%d",&A[i][j]),Asum+=A[i][j];
    for(i=0;i<n;i++) for(j=0;j<m;j++) scanf("%d",&B[i][j]);
    int ans=0,mind=INT_MAX;
    for(i=0;i<n-s+1;i++)
    {
        for(j=0;j<m-t+1;j++)
        {
            int num=0,sum=0;
            for(int k=0;k<s;k++)
            {
                for(int q=0;q<t;q++)
                {
                    if(B[k+i][q+j]!=A[k][q]) num++;
                    sum+=B[k+i][q+j];
                }
            }
            if(num<=r) ans++,mind=min(mind,abs(Asum-sum));
        }
    }
    if(ans==0) printf("0\n-1\n");
    else printf("%d\n%d",ans,mind);
}
