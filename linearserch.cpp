#include <iostream>
using namespace std;
int main() {
   int sea, c, num,arr[100],i;
   cout << " Define the size of the array: " << endl;
    cin >> num;


        cout << " Enter the values in sorted array either ascending or descending order: " << endl;
    // use for loop to iterate values
    for (i = 0; i < num; i++)
    {
        cout << " arr [" << i << "] = ";
        cin >> arr[i];
    }
    cout << " Define a value to be searched from sorted array: " << endl;
    cin >> sea;

   for (c = 0; c < num; c++) {
      if (arr[c] == sea) {
         printf("%d is present at location %d.\n", sea, c+1);
         break;
      }
   }
   if (c == num)
      printf("%d isn't present in the array.\n", sea);
   return 0;
}
