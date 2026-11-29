class Solution {
public:
    int binarySearch(vector<int>& nums, int target, int i,int j){
        while(i <= j){
            int m = i+(j-i)/2;

            if(nums[m] == target) return m;

            if(nums[m] < target){
                i = m + 1;
            }else{
                j = m-1;
            }
        }
        return -1;
    }

    int search(vector<int>& nums, int target) {
       int l = 0, r = nums.size() - 1;

        while (l < r) {
            int m = (l + r) / 2;
            if (nums[m] > nums[r]) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        int pivot = l;

        int idx = binarySearch(nums,target,0,pivot-1);
        if(idx != -1)
            return idx;
        
        return binarySearch(nums,target,pivot,nums.size()-1);

    }
};
