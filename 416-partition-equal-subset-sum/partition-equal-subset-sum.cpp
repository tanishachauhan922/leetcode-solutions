class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++)total+=nums[i];
        if(total%2!=0) return false;
        int s=total/2;
        vector<vector<bool>>dp(n,vector<bool>(s+1,false));
        for(int i=0;i<n;i++)dp[i][0]=true;
        for(int t=0;t<=s;t++){
            if(nums[0]==t)dp[0][t]=true;
        }
        for(int i=1;i<n;i++){
            for(int t=1;t<=s;t++){
                bool notpick=dp[i-1][t];
                bool pick=false;
                if(nums[i]<=t){
                    pick=dp[i-1][t-nums[i]];
                }
                dp[i][t]=pick || notpick;
            }
        }
        return dp[n-1][s];
    }
};