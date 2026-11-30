class Solution {
#define F first
#define S second

    // {maxEffort, {i, j}}
    using state = pair<int, pair<int, int>>;

public:
    vector<vector<int>> vis;

    priority_queue<state, vector<state>, greater<state>> pq;

    int m, n;

    // Neighbour function
    vector<pair<int,int>> neight(int a, int b) {
        vector<pair<int,int>> ans;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int k = 0; k < 4; k++) {
            int x = a + dx[k];
            int y = b + dy[k];

            if(x >= 0 && x < m && y >= 0 && y < n) {
                ans.push_back({x, y});
            }
        }

        return ans;
    }

    // ERROR FIX 1: int instead of void
    // Pass heights by reference
    int bfs(vector<vector<int>>& heights) {

        while(!pq.empty()) {

            int dist = pq.top().F;
            int a = pq.top().S.F;
            int b = pq.top().S.S;

            // ERROR FIX 2: Missing pop
            pq.pop();

            if(a == m - 1 && b == n - 1) {
                return dist;
            }

            if(vis[a][b] == 1) {
                continue;
            }

            vis[a][b] = 1;

            for(auto v : neight(a, b)) {

                int x = v.F;
                int y = v.S;

                if(!vis[x][y]) {

                    // ERROR FIX 3:
                    // Difference between two cell heights
                    // Not between height and dist

                    int cost = abs(heights[x][y] - heights[a][b]);

                    // ERROR FIX 4:
                    // Don't modify original dist
                    int newDist = max(dist, cost);

                    // ERROR FIX 5:
                    // Push neighbour (x,y), not (a,b)
                    pq.push({newDist, {x, y}});
                }
            }
        }

        return -1;
    }

    int minimumEffortPath(vector<vector<int>>& heights) {

        // ERROR FIX 6: Initialize dimensions
        m = heights.size();
        n = heights[0].size();

        // ERROR FIX 7: Initialize visited matrix
        vis.assign(m, vector<int>(n, 0));

        pq.push({0, {0, 0}});

        // ERROR FIX 8: Call bfs and return answer
        return bfs(heights);
    }
};