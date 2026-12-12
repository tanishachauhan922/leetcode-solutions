class Solution {
     private:
    int memo(vector<int>& prices,int i,int n,int buy,int cnt,vector<vector<vector<int>>>& dp,int k){
        if(i>=n || cnt>k) return 0;
        if(dp[i][buy][cnt]!=-1) return dp[i][buy][cnt];
        if(buy==1){
            int p1=-prices[i]+memo(prices,i+1,n,0,cnt+1,dp,k);
            int p2=memo(prices,i+1,n,1,cnt,dp,k);
        return dp[i][buy][cnt]= max(p1,p2);
        }
        else{
             int p1=prices[i]+memo(prices,i+1,n,1,cnt,dp,k);
            int p2=memo(prices,i+1,n,0,cnt,dp,k);
        return dp[i][buy][cnt]= max(p1,p2);
        }
    }
public:
    int maxProfit(int k, vector<int>& prices) {
         int n = prices.size();
        int i=0;
        int buy=1;
        int cnt=0;
       // vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(k+1,-1)));
        //return memo(prices,i,n,buy,cnt,dp,k);
    vector<vector<int>>forw(2,vector<int>(k+2,0));
        for(int i=n-1;i>=0;i--){
            vector<vector<int>>curr(2,vector<int>(k+2,0));
            for(int buy=0;buy<=1;buy++){
                for(int cnt=0;cnt<=k;cnt++){
                      if(buy==1){
                  int p1=-prices[i]+ forw[0][cnt+1];
            int p2= forw[1][cnt];
         curr[buy][cnt]= max(p1,p2);
        }
        else{
             int p1=prices[i]+ forw[1][cnt];
            int p2=forw[0][cnt];
         curr[buy][cnt]= max(p1,p2);
        }
                }
            }
            forw=curr;
        }
        
        return forw[1][0];
    }
};