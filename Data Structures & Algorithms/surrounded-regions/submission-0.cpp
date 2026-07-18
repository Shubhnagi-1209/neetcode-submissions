class Solution {
public:
    void bfs(int i,int j,vector<vector<char>>& board,vector<vector<int>>& vis){
       int n=board.size();
        int m=board[0].size();
        queue<pair<int,int>>q;
        q.push({i,j});
        vis[i][j]=1;
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int k=0;k<4;k++){
                int nr=r+dr[k];
                int nc=c+dc[k];
                if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && board[nr][nc]=='O'){
                    vis[nr][nc]=1;
                    q.push({nr,nc});
                }
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        if (board.empty()) return;
        int n=board.size();
        int m=board[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        // First row
        for(int j=0;j<m;j++){
            if(board[0][j]=='O' && !vis[0][j])
                bfs(0,j,board,vis);
            if(board[n-1][j]=='O' && !vis[n-1][j])
                bfs(n-1,j,board,vis);
        }
        // First column
        for(int i=0;i<n;i++){
            if(board[i][0]=='O' && !vis[i][0])
                bfs(i,0,board,vis);
            if(board[i][m-1]=='O' && !vis[i][m-1])
                bfs(i,m-1,board,vis);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && board[i][j]=='O'){
                    board[i][j]='X';
                }
            }
        }
    }
};
