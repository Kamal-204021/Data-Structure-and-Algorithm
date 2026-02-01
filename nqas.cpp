#include <iostream>
#include <vector>
#include <queue>

using namespace std;


struct State {
    int row, col, conflicts;
    vector<vector<char>> board;

    State(int r, int c, const vector<vector<char>>& b) : row(r), col(c), board(b) {

        conflicts = calculateConflicts();
    }


    int calculateConflicts() {
        int N = board.size();
        int count = 0;

        for (int i = 0; i < N; ++i) {
            if (i != row && board[i][col] == 'Q') {
                count++;
            }
            if (i != row && col - (row - i) >= 0 && board[i][col - (row - i)] == 'Q') {
                count++;
            }
            if (i != row && col + (row - i) < N && board[i][col + (row - i)] == 'Q') {
                count++;
            }
        }

        return count;
    }
};


struct CompareStates {
    bool operator()(const State& a, const State& b) {

        return a.conflicts > b.conflicts;
    }
};


bool isSafe(const vector<vector<char>>& board, int row, int col, int N) {

    for (int i = 0; i < row; ++i) {
        if (board[i][col] == '1') {
            return false;
        }
    }


    for (int i = row, j = col; i >= 0 && j >= 0; --i, --j) {
        if (board[i][j] == '1') {
            return false;
        }
    }


    for (int i = row, j = col; i >= 0 && j < N; --i, ++j) {
        if (board[i][j] == '1') {
            return false;
        }
    }

    return true;
}


vector<vector<string>> solveNQueens(int N) {
    vector<vector<string>> solutions;
    vector<vector<char>> board(N, vector<char>(N, '.'));


    priority_queue<State, vector<State>, CompareStates> pq;
    pq.push(State(0, 0, board));

    while (!pq.empty()) {
        State current = pq.top();
        pq.pop();

        int row = current.row;
        int col = current.col;
        board = current.board;

        if (row == N) {

            vector<string> solution;
            for (int i = 0; i < N; ++i) {
                solution.push_back(string(board[i].begin(), board[i].end()));
            }
            solutions.push_back(solution);
        } else {
            for (int j = 0; j < N; ++j) {
                if (isSafe(board, row, j, N)) {
                    board[row][j] = 'Q';
                    pq.push(State(row + 1, j, board));
                    board[row][j] = '__';
                }
            }
        }
    }

    return solutions;
}

int main() {
    int N;
    cout << "Enter the value of N: ";
    cin >> N;

    vector<vector<string>> solutions = solveNQueens(N);

    if (solutions.empty()) {
        cout << "No solutions found for N = " << N << endl;
    } else {
        cout << "Solutions for N = " << N << ":" << endl;
        for (const auto& solution : solutions) {
            for (const string& row : solution) {
                cout << row << endl;
            }
            cout << endl;
        }
    }

    return 0;
}
