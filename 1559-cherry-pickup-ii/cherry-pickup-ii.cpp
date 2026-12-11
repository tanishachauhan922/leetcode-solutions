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
        vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(n,0)));
        //base case
        for(int j1=0;j1<n;j1++){
        for(int j2=0;j2<n;j2++){
            if(j1==j2)dp[m-1][j1][j2]=grid[m-1][j1];
            else dp[m-1][j1][j2]=grid[m-1][j1]+grid[m-1][j2];
        }
        }
        for(int i=m-2;i>=0;i--){
            for(int j1=0;j1<n;j1++){
                for(int j2=0;j2<n;j2++){
                   
                    int maxi=-1e9;
                    
                     for(int d1=-1;d1<=1;d1++){
                     for(int d2=-1;d2<=1;d2++){
                         int val=0;
                         if(j1==j2)val=grid[i][j1];
                    else val=grid[i][j1]+grid[i][j2];
                 int newj1=j1+d1;
                 int newj2=j2+d2;
           if(newj1>=0 && newj2>=0 && newj1<n && newj2<n )val+=dp[i+1][newj1][newj2];
           maxi=max(maxi,val);
            }
                     }
                     dp[i][j1][j2]=maxi;
                }
            }
        }
        // int j1=0,j2=n-1;
        // return  memo(grid,0,j1,j2,m,n,dp);
        return dp[0][0][n-1];

    }
};