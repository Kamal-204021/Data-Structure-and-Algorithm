#include <iostream>
#include <cmath>
using namespace std;

int main() {

     int n = 3;
    double a[n][n+1] = {{2, 1, 1, 5}, {3, 5, 2, 15}, {2, 1, 4, 8}};

    double x0[n] = {0};
    double E = 0.0001;
    int it=1;
    while (true) {
        int F = 0;

        for (int i = 0; i < n; i++) {
            double sum = 0;

            for (int j = 0; j < n; j++) {
                if (j != i) {
                    sum += a[i][j] * x0[j];
                }
            }
            double xn = (a[i][n] - sum) / a[i][i];
            //cout<<"Iteration "<<it<<" xo"<<i<<" : "<<x0[i]<<"  xn"<<i<<" : "<<xn<<endl;
            it++;

            if (fabs((xn - x0[i]) / xn) > E) {
                x0[i] = xn;
                F++;
            }
        }

        if (F == 0) {
            break;
        }
    }

    cout << "The solution is: ";
    for (int i = 0; i < n; i++) {
        cout << x0[i] << " ";
    }
    cout << endl;
    return 0;
}

