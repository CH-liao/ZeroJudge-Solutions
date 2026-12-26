#include <bits/stdc++.h>
using namespace std;
int R,C,M;
int date[10][10],tem[10][10];

void left(){  // Rotate 90 degrees counterclockwise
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

void flip(){  // Flip the matrix upside down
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
    }           // Read the matrix
    
    int op[M];
    for(int i=0;i<M;i++)
        cin>>op[i];  // Read the operations
    
    for(int i=(M-1);i>=0;i--){
        if(op[i]==0)  // 0 means rotate
            left();
        else          // 1 means flip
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
