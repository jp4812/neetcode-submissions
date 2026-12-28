class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        queue<pair<int,int>> q;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }

        int temp1[4]={0,-1,0,1};
        int temp2[4]={-1,0,1,0};

        while(!q.empty()){
            auto it=q.front();
            q.pop();

            int r=it.first;
            int c=it.second;

            for(int i=0;i<4;i++){
                int nr=r+temp1[i];
                int nc=c+temp2[i];

                if(nr>=0 && nr<m && nc>=0 && nc<n 
                   && grid[nr][nc]==INT_MAX){

                    grid[nr][nc]=grid[r][c]+1;
                    q.push({nr,nc});
                }
            }
        }
    }
};