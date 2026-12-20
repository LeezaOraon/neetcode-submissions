class Solution {
public:
    int f(int i, vector<int>& dp, vector<int>& nums) {
        if(i>= nums.size()) return 0;
        if(dp[i]!= -1) return dp[i];

        int take= nums[i] + f(i+2, dp, nums);
        int notTake = f(i+1, dp, nums);

        return dp[i]= max(take, notTake);
    }

    int rob(vector<int>& nums) {
        int n= nums.size();
        vector<int>temp1, temp2;
        vector<int>dp1(n, -1);
        vector<int>dp2(n, -1);

        if(n== 1) return nums[0];

        for(int i= 0; i<n; i++) {
            if(i!= 0) temp2.push_back(nums[i]);
            if(i!= n-1) temp1.push_back(nums[i]);
        }

        return max(f(0, dp1, temp1), f(0, dp2, temp2));
    }
};
