class Solution {
    int function(int i, int j,vector<vector<int>>& obstacleobstacleGrid,vector<vector<int>>& dp){
        if(i==0 && j==0){
            return 1;
        }
        if(i<0 || j<0){
            return 0;
        }
         if(obstacleobstacleGrid[i][j]==1){
              return 0;
            }
            if(dp[i][j]!=-1){return dp[i][j];}
            int up=0;int left=0;
            up=function(i-1,j,obstacleobstacleGrid,dp);
            left=function(i,j-1,obstacleobstacleGrid,dp);
            return dp[i][j]=left+up;
    }
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleobstacleGrid) {
        int  m=obstacleobstacleGrid.size();
        int  n=obstacleobstacleGrid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
       for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(obstacleobstacleGrid[i][j]==1){
                dp[i][j]=0;
                continue;
            }
            if(i==0 && j==0){
                dp[i][j]=1;
                continue;
            }
            int up=0;int left=0;
            if(i>0) up=dp[i-1][j];
            if(j>0) left=dp[i][j-1];
            dp[i][j]=left+up;
        }
       }
       return dp[m-1][n-1];
    }
}; 