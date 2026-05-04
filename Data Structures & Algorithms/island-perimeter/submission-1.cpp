class Solution {
public:
    int solve(int i,int j,vector<vector<int>>& grid,vector<pair<int,int>>& dir){
        int cnt = 0;

        for(auto [x,y] : dir){
            int nx = i+x;
            int ny = j+y;

            if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size()){
                if(grid[nx][ny] == 0)
                    cnt++;
            }else{
                cnt++;
            }
        }

        return cnt;
    }

    void bfs(int i,int j,int& ans,vector<vector<int>>& grid,vector<vector<bool>>& visited){
        vector<pair<int,int>> dir = {{0,1},{1,0},{0,-1},{-1,0}};
        queue<pair<int,int>> q;

        visited[i][j] = true;
        q.push({i,j});
        
        int cnt = solve(i,j,grid,dir);
        ans += cnt;

        while(!q.empty()){
            auto [x,y] = q.front(); q.pop();

            for(auto [dx,dy] : dir){
                int nx = x+dx;
                int ny = y+dy;

                if(nx >= 0 && nx < grid.size() && ny >= 0 && ny < grid[0].size()){
                    if(grid[nx][ny] == 1 && !visited[nx][ny]){
                        q.push({nx,ny});
                        visited[nx][ny] = true;
                        cnt = solve(nx,ny,grid,dir);
                        ans += cnt;
                    } 
                }
            }
        }
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        int peri = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j] == 1 && !visited[i][j]){
                    bfs(i,j,peri,grid,visited);
                }
            }
        }

        return peri;
    }
};








