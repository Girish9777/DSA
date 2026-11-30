class Solution {
    using state = pair<int,pair<int,int>>;

public:
    priority_queue<state, vector<state>, greater<state>> pq;
    vector<vector<int>> vis;
    int res;

    // ERROR FIX 1: Neighbour function was missing
    vector<pair<int,int>> neigh(int i, int j,
                                vector<vector<int>>& grid) {

        vector<pair<int,int>> ans;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int k = 0; k < 4; k++) {
            int x = i + dx[k];
            int y = j + dy[k];

            if(x >= 0 && x < grid.size() &&
               y >= 0 && y < grid[0].size()) {
                ans.push_back({x,y});
            }
        }

        return ans;
    }

    void bfs(vector<vector<int>>& grid) {

        // ERROR FIX 2: Initial elevation is not always 0
        pq.push({grid[0][0], {0,0}});

        while(!pq.empty()) {

            int a = pq.top().first;
            int i = pq.top().second.first;
            int j = pq.top().second.second;

            // ERROR FIX 3: Missing pq.pop()
            pq.pop();

            // ERROR FIX 4: Destination index is size()-1
            if(i == grid.size()-1 && j == grid[0].size()-1) {
                res = a;

                // ERROR FIX 5: Terminate after reaching destination
                return;
            }

            if(vis[i][j] == 1) {
                continue;
            }

            vis[i][j] = 1;

            for(auto v : neigh(i,j,grid)) {

                // Avoid pushing already visited neighbours
                if(!vis[v.first][v.second]) {

                    // Your original logic was correct
                    // ERROR FIX 6: Missing semicolon
                    int dist = max(a, grid[v.first][v.second]);

                    // ERROR FIX 7: Nested pair syntax
                    pq.push({dist, {v.first, v.second}});
                }
            }
        }
    }

    int swimInWater(vector<vector<int>>& grid) {

        // ERROR FIX 8: Initialize visited matrix
        vis.assign(grid.size(),
                   vector<int>(grid[0].size(), 0));

        // ERROR FIX 9: Call helper function
        bfs(grid);

        // ERROR FIX 10: Return result
        return res;
    }
};