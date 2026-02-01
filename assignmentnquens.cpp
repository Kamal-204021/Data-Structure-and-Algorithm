#include <iostream>
#include <cmath>

using namespace std;

const int MAX_N = 20; // Maximum board size

int board[MAX_N];    // Representing the board with an array where board[i] represents the row number of the queen in column i
int n;               // Board size

bool is_safe(int row, int col) {
    // Check if a queen can be placed in a given cell (row, col)
    for (int i = 0; i < col; i++) {
        // Check if there is a queen in the same row or diagonals
        if (board[i] == row || abs(board[i] - row) == abs(i - col)) {
            return false;
        }
    }
    return true;
}

int least_cost(int col) {
    // Find the least cost row to place a queen in the given column
    int min_cost = n;
    int min_row = -1;

    for (int row = 0; row < n; row++) {
        if (is_safe(row, col)) {
            int cost = 0;
            for (int i = 0; i < col; i++) {
                if (!is_safe(board[i], i)) {
                    cost++;
                }
            }
            if (cost < min_cost) {
                min_cost = cost;
                min_row = row;
            }
        }
    }
    return min_row;
}

bool solve_n_queens(int col) {
    if (col == n) {
        // All queens are placed, solution found
        return true;
    }

    for (int row = 0; row < n; row++) {
        int cost = least_cost(col);
        if (cost == -1) {
            return false;
        }
        board[col] = cost;

        if (solve_n_queens(col + 1)) {
            return true;
        }
        // Backtrack if the current configuration does not lead to a solution
        board[col] = -1;
    }
    return false;
}

void print_solution() {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (board[j] == i) {
                cout << "Q ";
            } else {
                cout << ". ";
            }
        }
        cout << endl;
    }
}

int main() {
    cout << "Enter the board size (N): ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        board[i] = -1; // Initialize board with no queens
    }

    if (solve_n_queens(0)) {
        cout << "Solution found:" << endl;
        print_solution();
    } else {
        cout << "No solution exists." << endl;
    }

    return 0;
}
