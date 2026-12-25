class Solution {
    private:
    int memo(vector<int>& nums,int i,int n,vector<vector<int>>& dp,int prev){
        if(i==0){
            if(prev==n || nums[i]<nums[prev]) return 1;
            else return 0;
        }
        if(dp[i][prev]!=-1) return dp[i][prev];
    int notpick=memo(nums,i-1,n,dp,prev);
    int pick=0;
    if(prev==n || nums[prev]>nums[i])pick=1+memo(nums,i-1,n,dp,i);
    return dp[i][prev] = max(pick,notpick);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(n+1,0));
        int prev=n;
        //return memo(nums,n-1,n,dp,prev);
        //return dp[n-1][prev];
        vector<int>prevrow(n+1,0);
        prevrow[n]=1;
        for(int i=0;i<n;i++){
            if(nums[i]>nums[0])prevrow[i]=1;
        }

        for(int i=1;i<n;i++){
            vector<int>curr(n+1,0);
            for(int prev=0;prev<=n;prev++){
                int notpick=prevrow[prev];
                int pick=0;
                if(prev==n || nums[prev]>nums[i])pick=1+prevrow[i];
                curr[prev]=max(notpick,pick);
            }
            prevrow=curr;
        }
        return prevrow[n];
    }
};