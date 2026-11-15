class Solution {
public:
    map<int,int> mp;

    void rec(int index, vector<vector<int>>& ans,
             vector<int>& nums, vector<int>& res) {

        if(index == nums.size()){
            ans.push_back(res);
            return;  // FIX 1
        }

        map<int,int> temp = mp;

        for(auto x : temp){
            if(x.second > 0){
                res.push_back(x.first);

                mp[x.first]--;  // FIX 2

                rec(index+1, ans, nums, res);

                mp[x.first]++;  // FIX 3

                res.pop_back();
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }

        vector<int> res;
        rec(0, ans, nums, res);

        return ans;
    }
};