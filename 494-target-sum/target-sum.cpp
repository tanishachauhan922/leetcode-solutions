class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++)sum+=nums[i];
        if(sum<target) return 0;
        if((sum-target)%2!=0) return 0;
        int s2=(sum-target)/2;
        vector<vector<int>>dp(n,vector<int>(s2+1,0));
            if(nums[0]==0)dp[0][0]=2;
            else dp[0][0]=1;
        
        for(int t=1;t<=s2;t++){
            if(t==nums[0])dp[0][t]=1;
        }
        for(int i=1;i<n;i++){
            for(int t=0;t<=s2;t++){
                int notpick=dp[i-1][t];
                int pick=0;
                if(nums[i]<=t) pick=dp[i-1][t-nums[i]];
                dp[i][t]=notpick+pick;
            }
        }
        return dp[n-1][s2];
    }
};