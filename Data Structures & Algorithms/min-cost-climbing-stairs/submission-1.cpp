class Solution {
public:
    int f(int i, vector<int>&dp,vector<int>&cost) {
        if(i== 0) return cost[0];
        if(i == 1) return cost[1];
        if(dp[i]!= -1) return dp[i];

        int oneStep= f(i-1, dp,cost) + cost[i];
        int twoStep= f(i-2, dp, cost) + cost[i];

        return dp[i]= min(oneStep, twoStep);

    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n= cost.size();
        vector<int>dp(n, -1);
        return min(f(n-1,dp,cost), f(n-2, dp,cost));
    }
};
