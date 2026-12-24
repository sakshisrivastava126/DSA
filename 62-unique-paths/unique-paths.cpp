class Solution {
public:
    int solve(int m, int n, int i, int j, vector<vector<int>>& vis,  vector<vector<int>>& dp){
        if(i >= m || j>=n || vis[i][j] == 1) return 0;
        vis[i][j] = 1;

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(i == m-1 && j == n-1){
            vis[i][j]=0;
            return 1;
        }

        int d = solve(m, n, i+1, j, vis, dp);
        int r = solve(m, n, i, j+1, vis, dp);
        
        vis[i][j]=0;
        return dp[i][j]=d+r;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> vis(m, vector<int>(n, 0));
        vector<vector<int>> dp(m, vector<int>(n, -1));
        
        int cnt = solve(m, n, 0, 0, vis, dp);
        return cnt;
    }
};