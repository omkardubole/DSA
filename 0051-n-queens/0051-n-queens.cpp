class Solution {
public:
    int N;
    vector<vector<string>> result;
    unordered_set<int> cols;
    unordered_set<int> diag;
    unordered_set<int> antidiag;

    void solve(vector<string> &board, int row) {
        if(row >= N) {
            result.push_back(board);
            return;
        }

        for(int col = 0; col < N; col++) {

            int diagConstant = row+col;
            int antidiagConstant = row-col;

            if(cols.find(col) != cols.end() || diag.find(diagConstant) != diag.end() ||antidiag.find(antidiagConstant) != antidiag.end()) {
                continue;
            }

            cols.insert(col);
            diag.insert(diagConstant);
            antidiag.insert(antidiagConstant);
            board[row][col] = 'Q';

            solve(board, row+1);

            cols.erase(col);
            diag.erase(diagConstant);
            antidiag.erase(antidiagConstant);
            board[row][col] = '.';

        }
    }

    vector<vector<string>> solveNQueens(int n) {

        N = n;

        vector<string> board(n, string(n, '.'));    //n = 3 ->> {"...", "...", "..."}

        solve(board, 0);  //row = 0

        return result;
        
    }
};