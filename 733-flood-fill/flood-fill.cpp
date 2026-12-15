class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();
        queue<pair<int, int>>q;
        int prev_colour = image[sr][sc];
        if(prev_colour == color)
          return image;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        q.push({sr,sc});
        image[sr][sc] = color;
        while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second;
        q.pop();
        
        for(int k = 0; k < 4; k++){
            int nr = row + dx[k];
            int nc = col + dy[k];
            if(nr >= 0 && nr < n && nc >= 0 && nc < m && image[nr][nc] == prev_colour){
                image[nr][nc] = color;
                q.push({nr, nc});
            }
        }
        }
        return image;
    }
};