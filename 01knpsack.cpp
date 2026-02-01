#include <iostream>
using namespace std;

int main() {
    cout<<"Enter the number of items:"<<endl;
    int N;
    cin >> N;
    cout<<"Enter the Knapsack capacity :"<<endl;
    int W;
    cin >> W;
    int prof[100];
    int wt[100];
    cout<<"Enter the item profit:";
    for (int i = 0; i < N; i++) {
        cin >> prof[i];
    }
    cout<<"Enter the item weight:";
    for (int i = 0; i < N; i++) {
        cin >> wt[i];
    }

    int maxProfit = 0;

    for (int i = 0; i <(1 << N); i++) {
        int profit = 0;
        int weight = 0;

        for (int j = 0; j < N; j++) {
            if (i & (1 << j))
                {
                if (weight + wt[j] > W)
                {
                    profit = 0;
                    break;
                }
                profit += prof[j];
                weight += wt[j];
            }
        }

        maxProfit = max(maxProfit, profit);
    }
    cout << "Maximum Profit: " << maxProfit << endl;

    return 0;
}

