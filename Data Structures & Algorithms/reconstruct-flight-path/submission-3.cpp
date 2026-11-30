class Solution {
public:
    map<string, vector<string>> mp;
    vector<string> ans;

    void dfs(string node){
        while(!mp[node].empty()){
            string next=mp[node].back();
            mp[node].pop_back();
            dfs(next);
        }ans.push_back(node);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {

        // Build adjacency list
        for(auto v : tickets) {
            mp[v[0]].push_back(v[1]);
        }

        // Reverse sorting
        for(auto &v : mp) {
            sort(v.second.rbegin(), v.second.rend());
        }

        dfs("JFK");

        // Answer is generated in reverse order
        reverse(ans.begin(), ans.end());

        return ans;
    }
};