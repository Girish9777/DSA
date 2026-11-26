class Solution {
public:
    int mini = INT_MAX;
    vector<int> ans;
    unordered_map<int,int> mp;
    vector<vector<int>> g;

    void dfs(int node, int par, int size, int &maxi){

        maxi = max(maxi,size);

        for(auto v : g[node]){
            if(v != par){
                dfs(v,node,size+1,maxi);
            }
        }
    }

    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {

        g.resize(n);

        // Build undirected graph
        for(auto v : edges){
            g[v[0]].push_back(v[1]);
            g[v[1]].push_back(v[0]);
        }

        // Consider every node as root
        for(int i=0;i<n;i++){
            int maxi=0;

            dfs(i,-1,0,maxi);

            mini=min(mini,maxi);
            mp[i]=maxi;
        }

        // Store roots having minimum height
        for(int i=0;i<n;i++){
            if(mp[i]==mini){
                ans.push_back(i);
            }
        }

        return ans;
    }
};