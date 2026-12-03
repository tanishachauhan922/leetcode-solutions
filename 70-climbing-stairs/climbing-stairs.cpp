class Solution {
    private:
    int count(int n,vector<int>& memo,int i){
        if(i==1 || i==0) return 1;
        if(n<0) return 0;
        if(memo[i]!=-1) return memo[i];
        return memo[i]=count(n,memo,i-2)+count(n,memo,i-1);    
        }
public:
    int climbStairs(int n) {
        vector<int>memo(n+1,-1);
        int i=n;
        return count(n,memo,i);
    }
};