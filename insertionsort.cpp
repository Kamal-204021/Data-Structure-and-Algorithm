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
   for(i=1;i<n;i++)
   {
       temp=num[i];
       j=i-1;
       while((j>=0) &&(num[j]>temp))
       {
           num[j+1]=num[j];
           j--;

       }
       num[j+1]=temp;
   }
   cout<<"Sorted Data is::"<<endl;
   for(i=0;i<n;i++)
   {
       cout<<num[i]<<endl;
   }

   return 0;
}
