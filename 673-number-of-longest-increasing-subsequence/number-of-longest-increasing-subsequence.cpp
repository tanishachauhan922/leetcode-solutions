class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>>dp(n,{1,1});
        int maxi=1;
        for(int i=1;i<n;i++){
            for(int prev=0;prev<i;prev++){
               if(nums[prev]<nums[i]){
                if(dp[i].first<dp[prev].first+1)    dp[i]={dp[prev].first+1,dp[prev].second};
                else if(dp[i].first==dp[prev].first+1)    dp[i]={dp[i].first,dp[prev].second+dp[i].second};
                }
                 maxi=max(maxi,dp[i].first);
               }
        }
        int ans=0;
  for(int i=0;i<n;i++){
    if(dp[i].first==maxi)ans+=dp[i].second;
  }
  return ans;
    }
};