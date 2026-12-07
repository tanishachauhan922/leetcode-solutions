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
        //vector<vector<int>>dp(m,vector<int>(n,0));
        //return memo(obstacleGrid,i,j,n,dp);
        //if(obstacleGrid[0][0]==0) dp[0][0]=1;
        vector<int>prev(n,0);
        for(int i=0;i<m;i++){
            vector<int>curr(n,0);
        for(int j=0;j<n;j++){
          if(i==0 &&  j==0 && obstacleGrid[i][j]==0) curr[0]=1;
          else{
          int up=0,left=0;
            if(i> 0 && obstacleGrid[i][j]==0) up=prev[j];
             if(j>0 && obstacleGrid[i][j]==0) left=curr[j-1];
           curr[j]=left+up;
        }
        }
        prev=curr;
        }
        return prev[n-1];
    }
};