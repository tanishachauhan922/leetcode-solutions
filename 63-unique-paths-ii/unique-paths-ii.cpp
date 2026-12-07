class Solution {
    private:
    int memo(vector<vector<int>>& obstacleGrid,int i,int j,int n,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(i==0 && j==0 && obstacleGrid[i][j]==0) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        int up=0,left=0;
        if(i>=0){
            if(obstacleGrid[i][j]==0) up=memo(obstacleGrid,i-1,j,n,dp);
        }
        if(j>=0){
             if(obstacleGrid[i][j]==0) left=memo(obstacleGrid,i,j-1,n,dp);
        }
        return dp[i][j]=left+up;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        int i=m-1;
        int j=n-1;
        if(obstacleGrid[i][j]==1) return 0;
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return memo(obstacleGrid,i,j,n,dp);
    }
};