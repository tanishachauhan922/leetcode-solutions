class Solution {
    int solve(vector<int>& arr,int n,int i,vector<int>& dp){
        if(i==0) return arr[i];
        if(i<-.0) return 0;
        if(dp[i]!=-1) return dp[i];
        int pick=-1e9;
        if(i-1>=0) pick=arr[i]+solve(arr,n,i-2,dp);
        int notpick=solve(arr,n,i-1,dp);
       return dp[i]=max(pick,notpick);
    }
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        vector<int>temp1;
        vector<int>temp2;
        for(int i=0;i<n;i++){
            if(i!=n-1)temp1.push_back(nums[i]);
            if(i!=0)temp2.push_back(nums[i]);
        }
        vector<int>dp1(n,-1);
        vector<int>dp2(n,-1);
        int first=solve(temp1,n,temp1.size()-1,dp1);
        int second=solve(temp2,n,temp2.size()-1,dp2);
        return max(first,second);
    }
};