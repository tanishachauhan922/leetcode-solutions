class Solution {
    private:
    bool check(string s1,string s2){
        int n=s1.size();
        int m=s2.size();
        int i=0,j=0;
        while(i<n){
            if(s1[i]==s2[j]){
                i++;j++;
            }
            else i++;
        }
        if(i==n && j==m) return true;
        return false;
    }
public:
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),[](string a,string b){
            return a.size()<b.size();
    });
        int n=words.size();
        vector<int>dp(n,1);
        for(int i=1;i<n;i++){
            for(int prev=0;prev<i;prev++){
             if(words[prev].size()+1==words[i].size()){
                bool temp=check(words[i],words[prev]);
                if(temp==true)    dp[i]=max(dp[i],1+dp[prev]);
                
            }
        }
        }
       int ans=1;
        for(int i=0;i<n;i++)ans=max(ans,dp[i]);
        return ans;
    }
};