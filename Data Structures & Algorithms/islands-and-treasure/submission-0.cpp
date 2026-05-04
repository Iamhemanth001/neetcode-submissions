class Solution {
public:
    #define INF = 2147483647;

    void solve(int i,int j,vector<vector<bool>>& visited,vector<vector<int>>& grid){
        vector<pair<int,int>> dir = {{0,1},{1,0},{0,-1},{-1,0}};
        visited[i][j] = true;

        queue<pair<int,int>> q;
        q.push({i,j});

        while(!q.empty()){
            auto [x,y] = q.front(); q.pop();
            
            for(auto [dx,dy] : dir){
                int nx = x+dx;
                int ny = y+dy;

                if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size() && grid[i][j] != -1){
                    if(grid[nx][ny] > grid[x][y]+1 && !visited[nx][ny]){
                        grid[nx][ny] = grid[x][y]+1;
                        q.push({nx,ny});
                        visited[nx][ny] = true;
                    }
                }
            }
        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();


        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                vector<vector<bool>> visited(n,vector<bool>(m,false));
                if(grid[i][j] == 0){
                    solve(i,j,visited,grid);
                }
            }
        }

    }
};
