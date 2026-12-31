class Solution {
    int memo(string text1,string text2,int n1,int n2,int i,int j,vector<vector<int>>& dp){
        if(i<0 || j<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        if(text1[i]==text2[j]) return dp[i][j]= 1+memo(text1,text2,n1,n2,i-1,j-1,dp);
        else{
            int first=memo(text1,text2,n1,n2,i-1,j,dp);
            int second=memo(text1,text2,n1,n2,i,j-1,dp);
            return dp[i][j]= max(first,second);
        }
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size();
        int n2=text2.size();
        vector<vector<int>>dp(n1+1,vector<int>(n2+1,0));
       //return memo(text1,text2,n1,n2,n1-1,n2-1,dp);
//        for(int j=0;j<n2;j++) dp[0][j]=0;
// for(int i=1; i<n1; i++)   dp[i][0] = 1;

      for(int i=1;i<=n1;i++){
        for(int j=1;j<=n2;j++){
            if(text1[i-1]==text2[j-1]) dp[i][j]=1+dp[i-1][j-1];
            else{
                int first=dp[i-1][j];
               int  second=dp[i][j-1];
                dp[i][j]=max(first,second);
            }
        }
      }
      return dp[n1][n2];
    }
};