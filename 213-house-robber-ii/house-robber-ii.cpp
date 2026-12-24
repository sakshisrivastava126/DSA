class Solution {
public:
    int n;
    int solve(vector<int>& nums, vector<int>& dp, int i, int end){
        if(i > end) return 0;

        if(dp[i] != -1) return dp[i];

        int x = nums[i] + solve(nums, dp, i+2, end);
        int y = solve(nums, dp, i+1, end);

        return dp[i] = max(x, y);
    }
    int rob(vector<int>& nums) {
        n = nums.size();
        if(n==1) return nums[0];
        vector<int> dp1(n+1, -1);
        vector<int> dp2(n+1, -1);
        int x = solve(nums, dp1, 1, n-1);
        int y = solve(nums, dp2, 0, n-2);
        int ans = max(x, y);
        return ans;
    }
};