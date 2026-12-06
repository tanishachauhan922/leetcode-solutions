class Solution {
    private:
    int memo(int i,int j,vector<vector<int>>& dp){
           if(i<0 || j<0) return 0;
           if(i==0 && j==0)return 1;
           int left=0,up=0;
           if(dp[i][j]!=-1) return dp[i][j];
           if(j-1>=0)left=memo(i,j-1,dp);
           if(i-1>=0)up=memo(i-1,j,dp);
    return dp[i][j]=left+up;
    }
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,0));
       // return memo( m-1,n-1,dp);
        dp[0][0]=1;
        vector<int>prev(n,0);
       
        for(int i=0;i<m;i++){
             vector<int>curr(n,0);
           for(int j=0;j<n;j++){
            if(i==0 && j==0)curr[0]=1;
            else {
                int right=0,down=0;
            if(j-1>=0)right=curr[j-1];
            if(i-1>=0)down=prev[j];
            curr[j]=right+down;
            }
           }
           prev=curr;
        }
        return prev[n-1];
    }
};