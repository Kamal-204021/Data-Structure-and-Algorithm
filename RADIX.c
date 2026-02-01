
#include <stdio.h>
void reset(void);
void group(int, int);
void display(void);
void gather(void);

int data_arr[20],split_arr[5][5],ind[10],n, maxdigit;
int main()
{
     int i,j,m;
printf("How many Number");
scanf("%d", &n);
m=n;
printf("Maximum Digit");
scanf("%d", &maxdigit);
 reset();

printf("Please Enter the numbers:...\n");
for(i=0; i<n;i++)
 scanf("%d", &data_arr[i]);
 int divi=1,mod=10, digit;

 for(i=0;i<maxdigit;i++)
 {
     for(j=0;j<n;j++)
     {
         digit=data_arr[j]%mod;
         digit=digit/divi;

         printf("  %d digit is=%d", i+1,digit);
      group(digit,data_arr[j]);
     }
     printf("\n");
     divi=divi*10;
     mod=mod*10;
     display();
     gather();
     for(int k=0; k<m;k++)
      printf("--  %d --", data_arr[k]);

     reset();
     printf("-----------------------------\n\n");
 }
    return 0;
}


void reset()
{ int i,j;
for (i=0; i<5;i++)
{ ind[i]=0;
  // printf(" \nIndex=%d  \n", ind[i]);
  for(j=0; j<5;j++)
  {
   split_arr[i][j]=0;
   //printf("2d arr= %d ", split_arr[i][j]);
  }}

}

void group(int digit, int num)
{
   switch(digit)
   {
        case 0:
        split_arr[0][ind[0]]=num;
        ind[0]=ind[0]+1;
        break;

        case 1:
        split_arr[1][ind[1]]=num;
        ind[1]=ind[1]+1;
        break;

        case 2:
        split_arr[2][ind[2]]=num;
        ind[2]=ind[2]+1;
        break;

        case 3:
        split_arr[3][ind[3]]=num;
        ind[3]=ind[3]+1;
        break;

        case 4:
        split_arr[4][ind[4]]=num;
        ind[4]=ind[4]+1;
        break;

   }
}


void gather()
{
    int i,j, k=0;
    for(i=0; i<5; i++)
         for(j=0; j<5; j++)
         {
             if (split_arr[i][j]!=0 && k<n)
                 data_arr[k++]=split_arr[i][j];
             }
}

  void display()
  {
      for (int i=0;i<5;i++)
      {  printf("For %d index \n", i);
      for (int j=0;j<5;j++)

        printf("  %d  ",split_arr[i][j]);
      printf(" \n");
      }

  }
