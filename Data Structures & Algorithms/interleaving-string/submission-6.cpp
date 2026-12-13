#include <cstring>
class Solution {
   public:
    int dp[102][102];
    bool rec(int i, int j, int k, string s1, string s2, string s3) {
        if (k == s3.size()) {
            if (i == s1.size() && j == s2.size()) {
                return true;
            }
            return false;
        }
        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        bool left = false;
        if (i < s1.size() && s3[k] == s1[i]) left = rec(i + 1, j, k + 1, s1, s2, s3);
        bool right = false;
        if (j < s2.size() && s3[k] == s2[j]) right = rec(i, j + 1, k + 1, s1, s2, s3);
        return dp[i][j] =  left || right;
    }
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size()+s2.size()!=s3.size()){
            return false;
        }
        memset(dp, -1, sizeof(dp));
        return rec(0, 0, 0, s1, s2, s3);
    }
};
