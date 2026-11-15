class Solution {
public:
    void rec(int index,vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& res){
        if(target==0){
            ans.push_back(res);
            return ;
        }
        if(index==candidates.size())
        {  if(target==0){
            ans.push_back(res);
            
        }return ;
            
        }
        if(target>=candidates[index]){
            target-=candidates[index];
            res.push_back(candidates[index]);
            rec(index+1,candidates,target,ans,res);
            target+=candidates[index];
            res.pop_back();
        }
        while(index>=0 && index<candidates.size()-1 && candidates[index]==candidates[index+1]){
           index++;
        }
        rec(index+1,candidates,target,ans,res);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> res;
        sort(candidates.begin(),candidates.end());
        rec(0,candidates,target,ans,res);
        return ans;
    }
};
