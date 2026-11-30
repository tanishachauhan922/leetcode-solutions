class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        int n=nums.size();
        deque<pair<int,int>>dq;
        for(int i=0;i<k;i++){
            if(dq.empty() || (!dq.empty() && dq.front().first<=nums[i]))dq.push_front({nums[i],i});
            else{
                while(!dq.empty() && dq.back().first<nums[i]){
                dq.pop_back();
            }
            dq.push_back({nums[i],i});
            
            }
        }
        ans.push_back(dq.front().first);
        for(int i=k;i<n;i++){
          if(dq.empty() || (!dq.empty() && dq.front().first<=nums[i]))dq.push_front({nums[i],i});
          else{
            while(!dq.empty() && dq.back().first<nums[i]){
                dq.pop_back();
            }
             dq.push_back({nums[i],i});
          }
           while(dq.front().second <= i-k) dq.pop_front();
           
           ans.push_back(dq.front().first);
        }
        return ans;
    }
};