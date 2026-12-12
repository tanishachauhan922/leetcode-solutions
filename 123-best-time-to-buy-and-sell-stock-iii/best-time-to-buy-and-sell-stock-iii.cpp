class Solution {
    private:
    int memo(vector<int>& prices,int i,int n,int buy,int cnt,vector<vector<vector<int>>>& dp){
        if(i>=n || cnt>2) return 0;
        if(dp[i][buy][cnt]!=-1) return dp[i][buy][cnt];
        if(buy==1){
            int p1=-prices[i]+memo(prices,i+1,n,0,cnt+1,dp);
            int p2=memo(prices,i+1,n,1,cnt,dp);
        return dp[i][buy][cnt]= max(p1,p2);
        }
        else{
             int p1=prices[i]+memo(prices,i+1,n,1,cnt,dp);
            int p2=memo(prices,i+1,n,0,cnt,dp);
        return dp[i][buy][cnt]= max(p1,p2);
        }
    }
public: 
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int i=0;
        int buy=1;
        int cnt=0;
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(4,0)));
       
        //return memo(prices,i,n,buy,cnt,dp);
        for(int i=n-1;i>=0;i--){
            for(int buy=0;buy<=1;buy++){
                for(int cnt=0;cnt<=2;cnt++){
                      //
                      if(buy==1){
                  int p1=-prices[i]+ dp[i+1][0][cnt+1];
            int p2= dp[i+1][1][cnt];
         dp[i][buy][cnt]= max(p1,p2);
        }
        else{
             int p1=prices[i]+ dp[i+1][1][cnt];
            int p2=dp[i+1][0][cnt];
         dp[i][buy][cnt]= max(p1,p2);
        }
                }
            }
        }
        int maxi=0;
        for(int i=0;i<=2;i++)maxi=max(maxi,dp[0][1][i]);
        return maxi;
    }
};