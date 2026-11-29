class Solution {
public:
    int search(vector<int>& nums, int target) {
        int i = 0, j = nums.size()-1;

        while(i <= j){
            int m = i+(j-i)/2;

            if(nums[m] == target) return m;

            if(nums[i] <= nums[m]){
                if(nums[i] > target || nums[m] < target){
                    i = m + 1;
                }else{
                    j = m-1;
                }
            }else{
                if(target > nums[j] || target < nums[m]){
                    j =m-1;
                }else{
                    i = m + 1;
                }
            }
        }

        return -1;
    }
};
