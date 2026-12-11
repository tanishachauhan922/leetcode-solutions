class Solution {
    private:
    int memo(vector<vector<int>>& grid,int i,int j1,int j2,int m,int n,vector<vector<vector<int>>>& dp){
       if(j1<0 || j2<0 || j2>=n || j1>=n || i>=m) return 0;
        if(i==m-1){
            if(j1==j2) return grid[i][j1];
            else return grid[i][j1]+grid[i][j2];
        } 
        if(dp[i][j1][j2]!=-1) return dp[i][j1][j2];
        int maxi=0;
        for(int d1=-1;d1<=1;d1++){
            for(int d2=-1;d2<=1;d2++){
                 int newj1=j1+d1;
                 int newj2=j2+d2;
                if(j1==j2)  maxi=max(maxi,grid[i][j1]+memo(grid,i+1,newj1,newj2, m, n,dp));
                else maxi=max(maxi, grid[i][j1]+grid[i][j2]+memo(grid,i+1,newj1,newj2,m,n,dp));
            }
        }
        return dp[i][j1][j2]= maxi;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(n,-1)));
        int j1=0,j2=n-1;
        return  memo(grid,0,j1,j2,m,n,dp);

    }
};