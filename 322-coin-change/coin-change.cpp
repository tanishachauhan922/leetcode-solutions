class Solution {
    private:
    int memo(vector<int>& coins,int i,int amount,int n,vector<vector<int>>& dp){
        if(i<0 || amount<0) return 1e9;
        if(amount==0) return 0;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int notpick=memo(coins,i-1,amount, n,dp);
        int pick=1e9;
        if(coins[i]<=amount)pick=1+memo(coins,i,amount-coins[i],n,dp);
    
        return dp[i][amount]= min(pick,notpick);
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,0));
       // for(int i=0;i<n;i++)dp[i][0]=0;
       for(int t=1;t<=amount;t++){
        if(t%coins[0]==0 )dp[0][t] =t/coins[0]; 
        else dp[0][t]=1e9;
       }
     //int ans=memo(coins,n-1,amount,n,dp);
    // if(ans==1e9) return -1;
    // else return ans;
    for(int i=1;i<n;i++){
        for(int t=0;t<=amount;t++){
            int notpick=dp[i-1][t];
            int pick=1e9;
            if(coins[i]<=t)pick=1+dp[i][t-coins[i]];
            dp[i][t]=min(pick,notpick);
        }
    }
    if(dp[n-1][amount]==1e9)return -1;
    else return dp[n-1][amount];
    }
};