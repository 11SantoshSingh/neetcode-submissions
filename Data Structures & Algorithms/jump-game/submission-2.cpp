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
        
        dp.assign(n,false);

        dp[n-1] = true;

        for(int i = n-2;i>=0;i--){
            int end = min((int)nums.size(),i + nums[i]+1);
            for(int j = i + 1; j < end; j++){
                if(dp[j]){
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[0];
    }
};
