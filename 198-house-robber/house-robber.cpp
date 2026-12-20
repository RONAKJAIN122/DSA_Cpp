class Solution {
public:
    int rob(vector<int>& nums) {
        // dp[i] = max i onwards
        // dp [2] = max from 2 -> n-1
        //bc 
        int n = nums.size();
        if(n == 0) return n;
        if(n == 1) return nums[n-1];
        vector<int> dp(n , -1);
        dp[n-1] = nums[n-1];
        dp[n-2] = max(nums[n-1] , nums[n-2]);

        for(int i = n-3 ; i >= 0 ; i--){
            int inc = nums[i] + dp[i+2];
            int exc = dp[i+1];
            dp[i] = max(inc,exc);
        }

        return dp[0];
    }
};