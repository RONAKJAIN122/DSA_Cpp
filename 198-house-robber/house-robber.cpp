class Solution {
public:
    int rob(vector<int>& nums) {
        // dp[i] = max i onwards
        // dp [2] = max from 2 -> n-1
        //bc 
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];
        
        int n2 = nums[n-1];
        int n1 = max(nums[n-1] , nums[n-2]);
        int res = -1;

        for(int i = n-3 ; i >= 0 ; i--){
            res = max(nums[i] + n2 , n1);
            n2 = n1;
            n1 = res;
        }
        return n1;
    }
};