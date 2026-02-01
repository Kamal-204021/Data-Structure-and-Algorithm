#include<bits/stdc++.h>
using namespace std;

int isAttack(int i,int j,int board[5][5],int n)
{

    int k,l;
// checking for column J
    for(k=1; k<=i-1; k++)
    {
        if(board[k][j]==1)
        {
            return 1;
        }
    }

    // checking upper right diagonal
    k=i-1;
    l=j+1;
    while(k>=1 && l<=n)
    {
        if(board[k][l]==1)
        {
            return 1;
        }
        k=k+1;
        l=l+1;
    }

    // checking upper left diagonal
    k=i-1;
    l=j-1;
    while(k>=1 && l>=1)
    {
        if(board[k][l]==1)
        {
            return 1;
        }
        k=k-1;
        l=l-1;
    }
    return 0;
}

int nQueen(int row,int n,int N,int board[5][5])
{
    if(n==0) return 1;
    int j;
    for(j=1; j<=N; j++)
    {
        if(!isAttack(row,j,board,N))
        {
            board[row][j]=1;
            if(nQueen(row+1,n-1,N,board)) return 1;
            board[row][j]=0; //Backtracking
        }
    }
    return 0;

}


int main()
{
    int board[5][5];
    int i,j;
    for(i=0; i<=4; i++)
    {
        for(j=0; j<=4; j++)
        {
            board[i][j]=0;
        }
    }

    nQueen(1,4,4,board);

    // printing the matrix
    for(i=1; i<=4; i++)
    {
        for(j=1; j<=4; j++)
        {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }


    return 0;

}
