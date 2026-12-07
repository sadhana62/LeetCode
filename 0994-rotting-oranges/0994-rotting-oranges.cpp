class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<pair<int,int>,int>> q;
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>vis (n,vector<int>(m,0));
        int noFreshOranges = 0;
        for(int i = 0;i<n;i++) {
            for (int j =0;j<m;j++) {
                if (grid[i][j] == 2) {
                    q.push({{i,j},0});
                    vis[i][j] = 1;
                }
                else if (grid[i][j] == 1) {
                    noFreshOranges =  noFreshOranges + 1;
                }
             }
        }
        if (noFreshOranges == 0) {
            return 0;
        }
        int arrRow[4] = {-1,0,1,0};
        int arrCol[4] = {0,-1,0,1};
        int t = 0;
        int rottenTo = 0;
        while(!q.empty()) {
            auto ele = q.front();
            q.pop();
            int row = ele.first.first;
            int col = ele.first.second;
            int time = ele.second;
            t = max(t,time);
            for (int i = 0;i<4;i++) {
               int newRow = arrRow[i] + row;
               int newCol = arrCol[i] + col;
               if (newRow >= 0 && newRow < n && newCol >= 0 && newCol < m && !vis[newRow][newCol] && 
                grid[newRow][newCol] == 1) {
                    q.push({{newRow,newCol},time + 1});
                    vis[newRow][newCol] = 1;
                    rottenTo = rottenTo + 1;
               }
            }
         

        }
           if (rottenTo != noFreshOranges) {
                return -1;
            }
        return t;
    }
};