class Solution {
public:
    bool isSafe(int n, vector<string>& current, int row, int col){
        for(int i=0; i<n; i++) {
            if(current[i][col] == 'Q') {
                return false;
            }
        }

        for(int i=row-1, j=col-1; i>=0 && j>=0; i--, j--) {
            if(current[i][j] == 'Q') {
                return false;
            }
        }

        for(int i=row-1, j=col+1; i>=0 && j<n; i--, j++) {
            if(current[i][j] == 'Q') {
                return false;
            }
        }

        return true;
    }

    void solve(vector<vector<string>>& ans, vector<string>& current, int n, int row){
        if(row == n){
            ans.push_back(current);
            return;
        }

        for(int col = 0; col < n; col++){
            if(isSafe(n, current, row, col)){
                current[row][col] = 'Q';
                solve(ans, current, n, row+1);
                current[row][col] = '.';
            }
        }

    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> current(n, string(n, '.'));
        solve(ans, current, n, 0);
        return ans;
    }
};