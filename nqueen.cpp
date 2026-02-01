#include<bits/stdc++.h>
using namespace std;

int x[200];
int solution;
int N = 4;

bool place(int k, int i)
{
    for (int j =1; j<=k-1; j++)

    {
        if(x[j]==i || (abs(x[j]-i)==abs(j-k)))
            return false;
    }
    return true;

}


void display(int n)

{
    solution++;
    cout<<"Solution no : "<<solution<<endl;
    for (int i = 1; i <=n ; ++i)
    {
        for (int j = 1; j <=n ; ++j)
        {
            if(x[i]==j)
                cout<<" Q |";
            else
                cout<<"   |";
        }
        cout<<endl;
    }

}

void NQueen(int k,int n)
{
    for(int i=1; i<=n/2; i++)
    {

        if(place(k,i))
        {
            x[k]=i;
            if(k==n)
            {
                display(n);
            }
            else
            {
                NQueen(k+1,n);
            }
        }
    }
}



int main()
{
    clock_t start_time,end_time;
    double Execution_time;

    start_time = clock();
    NQueen(1,N);
    end_time=clock();

    Execution_time = ((end_time - start_time)*1000)/CLOCKS_PER_SEC;

    cout<<"\n\nThe Execution Time is = "<<Execution_time <<" Miliseconds";



    return 0;
}
