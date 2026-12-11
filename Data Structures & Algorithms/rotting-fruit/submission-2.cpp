class Solution {
public:
    int dir[4][2]={{0,1},{1,0},{-1,0},{0,-1}};

    int orangesRotting(vector<vector<int>>& grid) {
        int fresh=0;
        int R= grid.size();
        int C= grid[0].size();
        queue<pair<pair<int, int>,int>>q;
        vector<vector<int>>visited(R, vector<int> (C, -1));

        for( int i=0; i<R; i++){
            for( int j=0; j<C; j++){
                if(grid[i][j]==1){
                    fresh++;
                }
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                    visited[i][j]=2;
                }
            }
        }
        cout<< fresh<<endl;
         int time=0;
        while(!q.empty()){
            int r= q.front().first.first;
            int c= q.front().first.second;
            int t= q.front().second;
            time = max(t, time);
            q.pop();
            for( int i=0; i<4; i++){
                int nr=r+dir[i][0];
                int nc= c+dir[i][1];
                if(nr>=0&& nr<R&& nc>=0 && nc<C&& visited[nr][nc]!=2 && grid[nr][nc]==1){
                    q.push({{nr, nc}, t+1});
                    visited[nr][nc]=2;
                    fresh--;
                }
            }
        }
        cout<<fresh;
        return fresh==0?time:-1;
    }
};
