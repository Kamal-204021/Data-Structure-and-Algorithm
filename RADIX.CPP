#include<stdio.h>
#include<math.h>


int main(){
    int ar[]={25,24,90,1,2,66},i,j,k,l,ar1[5],min,temp,in,mod,temp2,x,ar2[5][3],div;

    for(x=1;x<=1;x++)
    {
        printf("2D Array output:\n");
        for(i=0;i<=5;i++)
        {
            div=ar[i];
            for(j=2;j>=0;j--)
              {
                  ar2[i][j]=div%10;
                  div=div/10;
              }
        }

        for(i=0;i<=5;i++)
        {
          for(j=0;j<=2;j++)
          {
              printf("%d",ar2[i][j]);
          }
          printf(" ");
        }

        printf("\n");
        for(i=0;i<=5;i++)
        {
            for(j=0;j<=2;j++)
            {
                if(j==2)
                    {
                    ar1[i]=ar2[i][j];
                    }
            }
        }

        printf("\n");
        printf("Last digit group:\n");
        for(i=0;i<=5;i++)
        {
            printf("%d ",ar1[i]);
        }
        printf("\n");
        printf("After sorting:\n");
        for(i=0;i<=5;i++)
        {
            min=ar1[i];
            for(j=i+1;j<=5;j++)
            {
                if(min>ar1[j])
                {
                    temp=min;
                    min=ar1[j];
                    ar1[j]=temp;
                    ar1[i]=min;
                }
            }

            printf("%d ",ar1[i]);

            for(k=0;k<=5;k++)
            {
               if(ar1[i]==ar[k]%10)
                {
                    temp2=ar[i];
                    ar[i]=ar[k];
                    ar[k]=temp2;
                }
            }

        }
        printf("\n");
        printf("1st sorted output:\n");
        for(i=0;i<=5;i++)
        {
            printf("%d ",ar[i]);

        }
    }
return 0;
}
