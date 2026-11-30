class Solution {
public:
    vector<vector<int>> vis;
    vector<vector<pair<int,int>>> components;

    int dx[4]={-1,1,0,0};
    int dy[4]={0,0,-1,1};

    void dfs(int i,int j,vector<vector<char>>& board,int comp){

        vis[i][j]=1;
        components[comp].push_back({i,j});

        int n=board.size();
        int m=board[0].size();

        // FIX 1: Direct neighbours instead of creating a vector
        for(int k=0;k<4;k++){

            int x=i+dx[k];
            int y=j+dy[k];

            if(x>=0 && x<n && y>=0 && y<m &&
               !vis[x][y] && board[x][y]=='O'){

                dfs(x,y,board,comp);
            }
        }
    }

    void solve(vector<vector<char>>& board){

        if(board.empty() || board[0].empty()){
            return;
        }

        int n=board.size();
        int m=board[0].size();

        vis.assign(n,vector<int>(m,0));

        // FIX 2: Don't create n*m empty vectors
        components.clear();

        int comp=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){

                if(!vis[i][j] && board[i][j]=='O'){

                    // Create vector only when component exists
                    components.push_back({});

                    dfs(i,j,board,comp);
                    comp++;
                }
            }
        }

        vector<int> check(comp,0);

        for(int i=0;i<comp;i++){

            for(int j=0;j<components[i].size();j++){

                int a=components[i][j].first;
                int b=components[i][j].second;

                if(a==0 || b==0 || a==n-1 || b==m-1){
                    check[i]=1;
                    break;
                }
            }
        }

        for(int i=0;i<comp;i++){

            if(check[i]==1){
                continue;
            }

            for(int j=0;j<components[i].size();j++){

                int a=components[i][j].first;
                int b=components[i][j].second;

                board[a][b]='X';
            }
        }
    }
};