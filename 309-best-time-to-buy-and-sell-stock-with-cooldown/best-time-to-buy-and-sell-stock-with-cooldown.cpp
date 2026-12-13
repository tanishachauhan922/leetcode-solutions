class Solution {
    private:
    int memo(vector<int>& prices,int n,int i,int buy,vector<vector<int>>& dp){
        if(i>=n) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        if(buy==1){
             int p1=-prices[i]+memo(prices,n,i+1,0,dp);
            int p2=memo(prices,n,i+1,1,dp);
            return dp[i][buy]= max(p1,p2);
          //  return max(p1,p2);
        }
        else{
             int p1=prices[i]+memo(prices,n,i+2,1,dp);
            int p2=memo(prices,n,i+1,0,dp);
            return dp[i][buy]= max(p1,p2);
            //return  max(p1,p2);
        }

    }
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int i=0;
        int buy=1;
          vector<vector<int>>dp(n+2,vector<int>(2,0));
        // return memo(prices,n,i,buy,dp);
       for(int i=n-1;i>=0;i--){
        for(int buy=0;buy<=1;buy++){
              if(buy==1){
             int p1=-prices[i]+ dp[i+1][0];
            int p2=dp[i+1][1];
         dp[i][buy]= max(p1,p2);
          //  return max(p1,p2);
        }
        else{
             int p1=prices[i]+dp[i+2][1];
            int p2 = dp[i+1][0];
             dp[i][buy]= max(p1,p2);
        }
        }
       }
  return dp[0][1];
    }
};