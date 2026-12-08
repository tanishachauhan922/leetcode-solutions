class Solution {
    private:
    int memo(vector<vector<int>>& triangle,int i,int j,vector<vector<int>>& dp,int n){
        if(i==n-1) return triangle[i][j];
     if(i>=n ) return 1e9;
     if(dp[i][j]!=-1) return dp[i][j];
     int down=1e9,dia=1e9;
     down=triangle[i][j]+memo(triangle,i+1,j,dp,n);
     dia=triangle[i][j]+memo(triangle,i+1,j+1,dp,n);
     return dp[i][j]=min(down,dia);
    }
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        int m=triangle[n-1].size();
        vector<vector<int>>dp(n,vector<int>(m,0));
        // int i=0,j=0;
        // return memo(triangle,i,j,dp,n);
        for(int j=0;j<triangle[n-1].size();j++)dp[n-1][j]=triangle[n-1][j];
        for(int i=n-2;i>=0;i--){
            int jsize=triangle[i].size();
            for(int j=0;j<jsize;j++){
                int down=1e9,dia=1e9;
               down=triangle[i][j]+dp[i+1][j];
               dia=triangle[i][j]+dp[i+1][j+1];
                dp[i][j]=min(down,dia);
            }
        }
    
  return dp[0][0];
    }
};