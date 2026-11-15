class Solution {
public:
    void rec(int index,vector<int>& nums,vector<vector<int>>& ans,vector<int>& res,int n,int k){
        if(index==n){
            if(res.size()==k){
                ans.push_back(res);
            }return ;
        }
        //taek
        res.push_back(nums[index]);
        rec(index+1,nums,ans,res,n,k);
        res.pop_back();
        rec(index+1,nums,ans,res,n,k);

    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> nums(n);
        for(int i=0;i<n;i++){
            nums[i]=i+1;
        };
        vector<int> res;
        rec(0,nums,ans,res,n,k);
        return ans;
    }
};