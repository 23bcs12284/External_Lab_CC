class Solution {
public:
    int findallpath(int m, int n, int currm, int currn,vector<vector<int>>&dp,vector<vector<int>>& ob) {
        if (currm > m || currn > n) return 0;
        if(ob[currm-1][currn-1]==1)return 0;
        if (currm == m && currn == n) {
            return 1;
        }
        
        if(dp[currm][currn]!=-1)return dp[currm][currn];

        int right=findallpath(m, n, currm + 1, currn,dp,ob); 
        int down=findallpath(m, n, currm, currn + 1,dp,ob); 
        return dp[currm][currn]=right+down;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size();
        int n=obstacleGrid[0].size();
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return findallpath(m,n,1,1,dp,obstacleGrid);
    }
};
