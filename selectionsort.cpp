#include<iostream>
using namespace std;
int main()
{
   int num[100],n,i,j,temp,min1;
   cout<<"Enter the range:::";
   cin>>n;
   for(i=0;i<n;i++)
   {
       cin>>num[i];
   }
   for(i=0;i<n-1;i++)
   {
       min1=i;
       for(j=i+1;j<n;j++)
       {
           if(num[j]<num[min1])
           {
               min1=j;
           }

       }
       if(min1!=i)
           {
               temp=num[i];
           num[i]=num[min1];
           num[min1]=temp;
           }

   }
   cout<<"Sorted Data is::"<<endl;
   for(i=0;i<n;i++)
   {
       cout<<num[i]<<endl;
   }

   return 0;
}
