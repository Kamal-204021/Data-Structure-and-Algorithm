#include<bits/stdc++.h>
using namespace std;
void bShort(int arr[],int n)
{
    for(int i=0;i<n;i++)
   {
       for(int j=i+1;j<n;j++)
       {
           if(arr[j]<arr[i])
           {
           int temp;
           temp=arr[i];
           arr[i]=arr[j];
           arr[j]=temp;
            }
       }
   }
}
int length=0;
int main()
{
    int arr[10],arr1[10],arr2[10],arr3[10],arr4[10],arr5[10],n,i,c1=0,c2=0,c3=0,c4=0,c5=0;
    for(int a=0; a<10; a++)
    {
        arr1[a]=-1;
        arr2[a]=-1;
        arr3[a]=-1;
        arr4[a]=-1;
        arr5[a]=-1;
    }
    cout<<"Enter array  size: ";
    cin>>n;
    cout<<"Enter elements: ";
    for(i=0; i<n; i++)
    {
        cin>>arr[i];
        if(arr[i]>=0 && arr[i]<20)
        {
            arr1[c1]=arr[i];
            c1++;

        }

        else if(arr[i]>=20 && arr[i]<40)
        {
            arr2[c2]=arr[i];
            c2++;
        }

        else if(arr[i]>=40 && arr[i]<60)
        {
            arr3[c3]=arr[i];
            c3++;
        }
        else if(arr[i]>=60 && arr[i]<80)
        {
            arr4[c4]=arr[i];
            c4++;
        }
        else if(arr[i]>=80 && arr[i]<100)
        {
            arr5[c5]=arr[i];
            c5++;
        }
        else
            cout<<"Data range exceeded!"<<endl;
    }
    bShort(arr1,c1);
    bShort(arr2,c2);
    bShort(arr3,c3);
    bShort(arr4,c4);
    bShort(arr5,c5);


    cout<<endl;
    cout<<"Sorted data: ";

    for(int i=0; i<n; i++)
    {
        if(arr1[i]>0)
        {
            arr[length]=arr1[i];
            length++;
        }
    }
    for(int i=0; i<n; i++)
    {
        if(arr2[i]>0)
        {
            arr[length]=arr2[i];
            length++;
        }
    }
    for(int i=0; i<n; i++)
    {
        if(arr3[i]>0)
        {
            arr[length]=arr3[i];
            length++;
        }
    }
    for(int i=0; i<n; i++)
    {
        if(arr4[i]>0)
        {
            arr[length]=arr4[i];
            length++;
        }
    }
    for(int i=0; i<n; i++)
    {
        if(arr5[i]>0)
        {
            arr[length]=arr5[i];
            length++;
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<<arr1[i]<<" ";
    }
    cout<<endl<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr2[i]<<" ";
    }
    cout<<endl<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr3[i]<<" ";
    }
    cout<<endl<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr4[i]<<" ";
    }
    cout<<endl<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<arr5[i]<<" ";
    }
    cout<<endl<<endl;

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl<<endl;
    return 0;
}

// 45 43 22 6 1 87 23 5

