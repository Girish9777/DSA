class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        // mp[0]=1;
        vector<int> prefix(nums.size(),0);
        prefix[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            prefix[i]=nums[i]+prefix[i-1];
        }
        unordered_map<int,int> mpp;
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(prefix[i]==k){
                cnt++;
                cout<<1<<endl;
            }
                int rem=prefix[i]-k;
                if(mp.find(rem)!=mp.end()){
                    // cout<<"hello";
                    cnt+=mp[rem];
                
            }
            mp[prefix[i]]++;

        }
      return cnt;
    }
};