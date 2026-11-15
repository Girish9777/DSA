class Solution {
public:
        void rec(int index,vector<int>& nums,vector<vector<int>>& ans,vector<int> res){
            if(index==nums.size()){
                ans.push_back(res);
                return ;
            }
            res.push_back(nums[index]);
            rec(index+1,nums,ans,res);
            res.pop_back();
            rec(index+1,nums,ans,res);
        }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        rec(0,nums,ans,res);
        return ans;
    }
};
