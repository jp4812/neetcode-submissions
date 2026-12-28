class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        queue<pair<int,int>> q;
        int fresh=0;
        int time=0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    fresh++;
                }
            }
        }

        int temp1[4]={0,-1,0,1};
        int temp2[4]={-1,0,1,0};

        while(!q.empty() && fresh>0){
            int size=q.size();

            for(int k=0;k<size;k++){
                auto it=q.front();
                q.pop();

                int r=it.first;
                int c=it.second;

                for(int i=0;i<4;i++){
                    int nr=r+temp1[i];
                    int nc=c+temp2[i];

                    if(nr>=0 && nr<m && nc>=0 && nc<n 
                       && grid[nr][nc]==1){

                        grid[nr][nc]=2;
                        q.push({nr,nc});
                        fresh--;
                    }
                }
            }
            time++;
        }

        return fresh==0 ? time : -1;
    }
};