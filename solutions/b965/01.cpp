#include <bits/stdc++.h>
using namespace std;
int R,C,M;
int date[10][10],tem[10][10];

void left(){  //逆時針旋轉90度
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
            tem[i][j]=date[i][j];
    }
    swap(R,C);
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
            date[i][j]=tem[j][R-i-1];
    }
}

void flip(){  //翻轉180度
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
        tem[i][j]=date[i][j];
    }
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
            date[i][j]=tem[R-i-1][j];
    }
}

int main()
{
    cin>>R>>C>>M;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++)
            cin>>date[i][j];
    }           //輸入矩陣資料
    
    int op[M];
    for(int i=0;i<M;i++)
        cin>>op[i];  //輸入操作
    
    for(int i=(M-1);i>=0;i--){
        if(op[i]==0)  //0為旋轉
            left();
        else          //1為翻轉
            flip();
    }
    
    cout<<R<<" "<<C;
    for(int i=0;i<R;i++){    
        cout<<endl;
        for(int j=0;j<C;j++){
            if(j==C-1) 
                cout<<date[i][j];
            else 
                cout<<date[i][j]<<" ";
    }          
    }
    
}
