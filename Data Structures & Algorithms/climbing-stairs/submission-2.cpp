class Solution {
public:
    int tabulization(int n) {
        vector<int> dp(n + 1);
        dp[0]= dp[1]= 1;
        for(int i= 2; i<=n; i++) {
            dp[i]= dp[i-1] + dp[i-2];
        }
        return dp[n];
    
    }
    int f(int i, vector<int>&dp) {
        //base case
        if(i == 0 || i == 1) return 1;

        if(dp[i]!= -1) return dp[i];

        int oneStep= f(i-1, dp);
        int twoSteps = f(i-2, dp);
        return dp[i] = oneStep + twoSteps;
    }

    int climbStairs(int n) {
        // vector<int>dp(n+1 , -1);
        // return f(n, dp);
        return tabulization(n);
    }
};
