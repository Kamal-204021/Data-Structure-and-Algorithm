#include<iostream>
using namespace std;
int main()
{
   int num[100],n,i,j,temp;
   cout<<"Enter the range:::";
   cin>>n;
   for(i=0;i<n;i++)
   {
       cin>>num[i];
   }
   for(i=0;i<n;i++)
   {
       for(j=i+1;j<n;j++)
       {
           if(num[j]<num[i])
           {


           temp=num[i];
           num[i]=num[j];
           num[j]=temp;
            }
       }
   }
   cout<<"Sorted Data"<<endl;
   for(i=0;i<n;i++)
   {
       cout<<num[i];
   }
   return 0;
}

