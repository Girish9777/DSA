class Solution {
public:
    void rec(int index,vector<int> & nums,int target,vector<vector<int>>& ans,vector<int>& res){

        if(index==nums.size()){
          
            if(target==0){
                ans.push_back(res);
            }
           return ;
        }
        if(target>=nums[index]){
            target-=nums[index];
        res.push_back(nums[index]);
        rec(index,nums,target,ans,res);
        res.pop_back();
         target+=nums[index];}
        rec(index+1,nums,target,ans,res);


    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
     vector<vector<int>> ans;
     int index=0;
     vector<int> res;
     rec(index,nums,target,ans,res);   
     return ans;
    }
};
