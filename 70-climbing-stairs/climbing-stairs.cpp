class Solution {
public:
    int climbStairs(int n) {
        int prev0 = 1 , prev1 = 1;
        int res = -1;
        for(int i=2 ; i <= n ; ++i){
            res = prev0 + prev1;
            prev0 = prev1;
            prev1 = res;
        }
        return prev1;
    }
};