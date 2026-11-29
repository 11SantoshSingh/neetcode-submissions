class Solution {
public:
    int n;
    vector<int> dp;

    bool dfs(vector<int>& nums, int idx){
        if(idx == nums.size() -  1){
            return true;
        }

        if(dp[idx] != -1) return dp[idx];

        int end = min((int)nums.size()-1 , idx + nums[idx]);

        for(int i = idx + 1;i <= end; i++){
            if(dfs(nums,i)){
                return dp[idx] = true;
            }
        }
        return dp[idx] = false;
    }
    
    bool canJump(vector<int>& nums) {
        n = nums.size();
        
        dp.assign(n+1,-1);
        return dfs(nums,0);
    }
};
