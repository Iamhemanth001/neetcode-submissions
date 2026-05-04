class Solution {
public:
    #define INF = 2147483647

    void solve(queue<pair<int,int>>& q,vector<vector<bool>>& visited,vector<vector<int>>& grid){
        vector<pair<int,int>> dir = {{0,1},{1,0},{0,-1},{-1,0}};

        while(!q.empty()){
            int size = q.size();

            for(int i=0;i<size;i++){
                auto [x,y] = q.front(); q.pop();

                for(auto [dx,dy] : dir){
                    int nx = x+dx;
                    int ny = y+dy;
 
                    if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size() && grid[nx][ny] != -1){
                        if(grid[nx][ny] > grid[x][y]+1 && !visited[nx][ny]){
                            grid[nx][ny] = grid[x][y]+1;
                            visited[nx][ny] = true;
                            q.push({nx,ny});
                        }
                    }
                }
            }
        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));

        queue<pair<int,int>> q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 0){
                    visited[i][j] = true;
                    q.push({i,j});
                }
            }
        }

        solve(q,visited,grid);
    }
};
