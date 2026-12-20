class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {

        vector<int> dp(amount +1, -1);

        for(int i=0; i<= amount ; i++){
            if(i==0){dp[0] = 0; continue;}

            int temp = INT_MAX;
            for(int j=0 ; j<coins.size() ; j++){
                if( i-coins[j]>=0 && dp[i-coins[j]]!=-1 ){temp = min(temp, dp[i-coins[j]]);}
            }

            if(temp == INT_MAX){
                dp[i] = -1;
                continue;
            }
            else{
                dp[i]= temp +1;
            }
        }
        
        return dp[amount];
    }
};