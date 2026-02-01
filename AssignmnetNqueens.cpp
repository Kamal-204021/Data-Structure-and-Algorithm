#include<bits/stdc++.h>
using namespace std;
int coun=2;
//bool a[9][9];
bool a[9][9]={  {0,0,0,0,0,0,0,0,0},
               {0,true,true,true,true,true,true,true,true},
               {0,true,true,false,false,false,true,true,true},
               {0,true,false,true,false,false,false,false,true},
               {0,false,true,true,false,true,false,false,false},
               {0,false,false,false,false,true,false,true,false},
               {0,true,false,true,false,false,false,false,false},
               {0,false,false,true,false,false,false,false,false},
               {0,false,false,false,false,true,false,false,false}};

/*void conflict(int k,int p,int n)
{
    int temp=k,j=1;
    for(int i=p;i<=n;i++)
    {
            a[i][k]=false;
            a[i][k-j]=false;
            a[i][k+j]=false;
            j++;
    }


}*/
/*void print()
{
    for(int i=1;i<=8;i++)
    {
        for(int j=1;j<=8;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}*/
void NQueen(int n,int k)
{

    int distance,c=INT_MAX,index,distance2,distance3,index1;
    for(int i=2;i<=n;i++)
        {
            //conflict(k,i,n);
           c=INT_MAX;
        for(int j=1;j<=n;j++)
        {
            if(a[i][j]==true){
                   // cout<<j<<endl;
                   coun++;
                int distance1=abs(j-k);
                 //cout<<distance1<<endl;
                 distance2=abs(j+n-k);
                 distance3=abs(k+n-j);
                 distance=min(distance1,distance2);
                 distance=min(distance3,distance);
                 //if(k==2){
                //cout<<"distance:"<<distance<<endl ;
                 //}
                 //cout<<endl;
                if(distance==c)
                {
                    index=j;
                   // cout<<1<<index<<" ";
                }
               if(distance<c)
               {
                   index=j;
                   c=distance;
                  // cout<<2<<index<<" " ;
               }
            }}
       // }

       //cout<<max(index,index1);
        k=index;
       // cout<<endl;
       cout<<k<<" ";
   }
   cout<<endl;
}
int main()
{
    int n;
    cin>>n;
    cout<<n/2<<" ";
    NQueen(n,n/2);
    cout<<"Total Node:"<<coun<<endl;
  
}
