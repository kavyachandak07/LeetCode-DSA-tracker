class Solution {
public:
    int climbStairs(int n) {
        vector<int> dp(n+1,0);
        for(int i=0; i<=n; i++){
            if(i==0 || i==1){dp[i] = 1; continue;}
            if(i==2){dp[i] = 2; continue;}
            
            dp[i] = dp[i-1] + dp[i-2] ;

        }
        return dp[n];
    }
};