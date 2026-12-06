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
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return memo( m-1,n-1,dp);
    }
};