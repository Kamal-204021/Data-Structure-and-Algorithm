#include <bits/stdc++.h>
using namespace std;
int knapSack(int W, int wt[], int val[], int n)
{
	if (n == 0 || W == 0)
		return 0;

	if (wt[n - 1] > W)
		return knapSack(W, wt, val, n - 1);

	else
		return max(
			val[n - 1]
				+ knapSack(W - wt[n - 1], wt, val, n - 1),
			knapSack(W, wt, val, n - 1));
}

int main()
{
     int n, w;
    cout << "Enter the number of items in a Knapsack:";
  cin>>n;
   cout << "Enter the capacity of knapsack";
   cin >> w;
   int profit[n], weight[n];
   for (int i = 0; i < n; i++) {
      cout << "Enter weight and profit for item " << i+1 << ":";

      cin >> weight[i];
      cin >> profit[i];
   }
int x=knapSack(w, weight, profit, n);
	cout <<"Maximum profit is:"<<x;
	return 0;
}


