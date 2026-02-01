#include <iostream>
#include <vector>

using namespace std;

const int N = 4; // Size of the chessboard

// Function to print the chessboard
void printChessboard(const vector<int>& queens) {
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (queens[i] == j)
                cout << "Q ";
            else
                cout << ". ";
        }
        cout << endl;
    }
    cout << endl;
}
bool isSafe(const vector<int>& queens, int row, int col) {
    for (int i = 0; i < row; ++i) {
        if (queens[i] == col)
            return false;
    }
    for (int i = 0; i < row; ++i) {
        if (abs(queens[i] - col) == abs(i - row))
            return false;
    }

    return true;
}
bool solveQueens(vector<int>& queens, int row, int& nodeCount) {
    if (row == N) {
        printChessboard(queens);
        return true;
    }

    for (int col = 0; col < N; ++col) {
        if (isSafe(queens, row, col)) {
            queens[row] = col;
            nodeCount++;
            if (solveQueens(queens, row + 1, nodeCount))
                return true;

            queens[row] = -1;
        }
    }
    return false;
}

int main() {
    vector<int> queens(N, -1);
    int nodeCount = 0;
    solveQueens(queens, 0, nodeCount);
    cout<<nodeCount<<endl;
    return 0;
}
