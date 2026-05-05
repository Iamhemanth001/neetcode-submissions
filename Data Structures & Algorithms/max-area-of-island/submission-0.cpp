class Solution {
public:
    int bfs(int i,int j,vector<vector<bool>>& visited,vector<vector<int>>& grid){
        vector<pair<int,int>> dir = {{0,1},{1,0},{0,-1},{-1,0}};
        queue<pair<int,int>> q;

        visited[i][j] = true;
        q.push({i,j});

        int cnt = 1;
        while(!q.empty()){
            auto [x,y] = q.front(); q.pop();

            for(auto [dx,dy] : dir){
                int nx = x+dx;
                int ny = y+dy;

                if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size()){
                    if(grid[nx][ny] == 1 && !visited[nx][ny]){
                        cnt++;
                        q.push({nx,ny});
                        visited[nx][ny] = true;
                    }
                }
            }
        }

        return cnt;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));

        int area = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1 && !visited[i][j]){
                    area = max(area,bfs(i,j,visited,grid));
                }
            }
        }

        return area;
    }
};
