class Solution {
public:
    int f(int i, vector<int>&dp,vector<int>&nums, int n) {
        if(i>= n) return 0;
        if(dp[i]!= -1) return dp[i];

        int pick= nums[i] + f(i+2, dp, nums, n);
        int notPick= f(i+1, dp, nums, n);

        return dp[i]= max(pick, notPick);
    }

    int rob(vector<int>& nums) {
        int n= nums.size();
        vector<int>dp(n, -1);
        return f(0, dp, nums, n);
    }
};
