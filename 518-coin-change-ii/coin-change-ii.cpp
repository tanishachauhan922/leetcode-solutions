class Solution {
    // if(i<0) return 0;
    // if(amount==0) return 0;

public:
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<long long>>dp(n,vector<long long>(amount+1,0));
        if(coins[0]==0)dp[0][0]=2;
        else dp[0][0]=1;
        for(int t=1;t<=amount;t++){
            if(t%coins[0]==0) dp[0][t]=1;
        }

        for(int i=1;i<n;i++){
            for(int t=0;t<=amount;t++){
                int notpick=dp[i-1][t];
                int pick=0;
                if(coins[i]<=t )pick=dp[i][t-coins[i]];
                dp[i][t]=(long long)pick+notpick; 
            }
        }
        return dp[n-1][amount];
    }
};