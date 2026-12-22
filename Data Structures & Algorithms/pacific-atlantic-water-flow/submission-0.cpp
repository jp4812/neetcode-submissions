class Solution {
public:
    bool check_reached(int row,int col,
                       vector<vector<int>>& heights){
        if(row<0 || col<0 ||
           row>=heights.size() ||
           col>=heights[0].size()){
            return true;
        }
        return false;
    }

    void bfs(int row,int col,
             vector<vector<int>>& visited,
             vector<vector<int>>& heights){

        if(visited[row][col]){
            return;
        }

        queue<pair<int,int>> q;
        q.push({row,col});
        visited[row][col]=1;

        int dr[]={-1,1,0,0};
        int dc[]={0,0,-1,1};

        while(!q.empty()){
            auto it=q.front();
            q.pop();

            int r=it.first;
            int c=it.second;

            for(int i=0;i<4;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];

                if(!check_reached(nr,nc,heights) &&
                   !visited[nr][nc] &&
                   heights[nr][nc]>=heights[r][c]){

                    visited[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
    }

    vector<vector<int>> pacificAtlantic(
                         vector<vector<int>>& heights){

        int rows=heights.size();
        int cols=heights[0].size();

        vector<vector<int>> pacific(rows,vector<int>(cols,0));
        vector<vector<int>> atlantic(rows,vector<int>(cols,0));
        vector<vector<int>> ans;

        for(int i=0;i<rows;i++){
            bfs(i,0,pacific,heights);
            bfs(i,cols-1,atlantic,heights);
        }

        for(int j=0;j<cols;j++){
            bfs(0,j,pacific,heights);
            bfs(rows-1,j,atlantic,heights);
        }

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }
};