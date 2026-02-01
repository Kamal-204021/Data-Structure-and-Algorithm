#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,i,j;
    cout<<"Enter the number of equation : ";
    cin>>n;
    int a[n][n+1];
    double xo[n]={0};
    double xn[n]={0};
    for(int i=0;i<n;i++){
        for(int j=0;j<=n;j++){
            cin>>a[i][j];
        }
    }
    int it=1;
     while(1){

        int f=0;
        for(int i=0;i<n;i++){
            double sum=0;
            for(int j=0;j<n+1;j++){
                if(i!=j)
                    sum+=a[i][j]*xo[j];
            }
            xn[i]=((a[i][n]-sum)/(a[i][i]));
            cout<<"Iteration "<<it<<" xo"<<i<<" : "<<xo[i]<<"  xn"<<i<<" : "<<xn[i]<<endl;
             it++;}
            for(int k=0;k<n;k++){
                if(fabs(((xn[k]-xo[k])/xn[k]))>.0001){
                   xo[k]=xn[k];
                   f++;}
            }


            if(f==0)
                break;



     }
     for(int k=0;k<n;k++)
            cout<<"x"<<k<<" : "<<xn[k]<<"    ";
    return 0;
}
