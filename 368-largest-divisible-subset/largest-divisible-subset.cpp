class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int st=0;
        int maxi=1;
        vector<int>dp(n,1);
        vector<int>hash(n,0);
        for(int i=0;i<n;i++)hash[i]=i;
        for(int i=1;i<n;i++){
          for(int prev=0;prev<i;prev++){
            if(nums[i]%nums[prev]==0 || nums[prev]%nums[i]==0){
               if(dp[i]<1+dp[prev]){ dp[i]=1+dp[prev];
                hash[i]=prev;
               }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
                st=i;
            }
          }
        }
        ans.push_back(nums[st]);
        while(st!=hash[st]){
            st=hash[st];
            ans.push_back(nums[st]);
        }
        return ans;
    }
};