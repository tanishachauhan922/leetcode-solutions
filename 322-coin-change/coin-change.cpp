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
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
     int ans=memo(coins,n-1,amount,n,dp);
    if(ans==1e9) return -1;
    else return ans;
    }
};