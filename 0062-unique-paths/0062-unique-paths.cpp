class Solution {
    public:
    int path(int row,int col,int m,int n,vector<vector<int>>&dp){
        int cnt=0;
        if(row>=m||col>=n){
            return 0;
        }
        if(m-1==row&&n-1==col){
            return 1;
        }
        if(dp[row][col]!=-1){
            return dp[row][col];
        }
        int left=path(row+1,col,m,n,dp);
        int right=path(row,col+1,m,n,dp);
        dp[row][col]=left+right; 
        return dp[row][col];
    }
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));

        if(m==0&&n==0){
            return 0;
        }
        /*
        int cnt=0;
        cnt+=path(0,0,m,n,dp);
        return cnt;*/

        return path(0,0,m,n,dp);
        
    }
};