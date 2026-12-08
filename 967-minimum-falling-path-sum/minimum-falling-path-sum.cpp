class Solution {
    private:
    int memo(vector<vector<int>>& matrix,int n,int i,int j,vector<vector<int>>& dp){
        if(i<0 || j<0 || j>=n) return 1e9;
        if(i==0) return matrix[0][j];
        if(dp[i][j]!=-1) return dp[i][j];
        int up=0,d1=0,d2=0;
        up= memo(matrix,n,i-1,j,dp);
        d1= memo(matrix,n,i-1,j-1,dp);
        d2= memo(matrix,n,i-1,j+1,dp);
        return dp[i][j]= matrix[i][j]+ min(up,min(d1,d2));
    }
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
//         int mini=1e9;
        
//         for(int j=0;j<n;j++){
//             vector<vector<int>>dp(n,vector<int>(n,-1));
//             mini=min(mini,memo(matrix,n,n-1,j,dp));
//         }
//  return mini;
 //TABULATION
 //base case
 vector<vector<int>>dp(n,vector<int>(n,0));
 for(int j=0;j<n;j++)dp[0][j]=matrix[0][j];
 for(int i=1;i<n;i++){
    for(int j=0;j<n;j++){
        int  up= dp[i-1][j];
        int d1=1e9,d2=1e9;
        if(j>0)d1= dp[i-1][j-1];
       if(j+1<n) d2= dp[i-1][j+1];
        dp[i][j]=matrix[i][j]+min(up,min(d1,d2));
    }
 }
 int ans=1e9;
 for(int j=0;j<n;j++)ans=min(ans,dp[n-1][j]);
 return ans;
    }
};