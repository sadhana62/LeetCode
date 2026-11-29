class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        int n = image.size();
        int m = image[0].size();
        if (sr < 0 || sc < 0)
            return {};
        int preCol = image[sr][sc];
        image[sr][sc] = color;
        vector<vector<int>> visit(n, vector<int>(m, 0));
        queue<pair<pair<int, int>, int>> q;
        int rowA[4] = {-1, 0, 1, 0};
        int colA[4] = {0, 1, 0, -1};
        q.push({{sr, sc}, color});
     
        while (!q.empty()) {
            auto ele = q.front();
            q.pop();
            int row = ele.first.first;
            int col = ele.first.second;
            visit[row][col] = 1;
            int t = ele.second;
            for (int i = 0; i < 4; i++) {
                int newRow = row + rowA[i];
                int newCol = col + colA[i];
                if (newRow >= 0 && newRow < n && newCol >= 0 && newCol <m) {
                    if (!visit[newRow][newCol] && image[newRow][newCol] == preCol ) {
                        image[newRow][newCol] = t;
                        q.push({{newRow, newCol}, t});

                    }
                }
            }

        }
        return image;
    }
};