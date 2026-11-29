class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1,   vector<int>& nums2) {
        int n = nums1.size(), m = nums2.size();
        int i = 0, j = 0;

        int size = (n+m)/2 + 1;
        int median1 = 0, median2 = 0;

        for(int cnt =0;cnt < size ;cnt++){
            median2 = median1;
            if(i < n && j < m){
                if(nums1[i] < nums2[j]){
                    median1 = nums1[i++];
                }else{
                    median1 = nums2[j++];
                }
            }else if(i < n){
                median1 = nums1[i++];
            }else{
                median1 = nums2[j++];
            }
        }

        if((n + m) % 2 == 0){
            return (median1 + median2) / 2.0;
        }else{
            return (double)median1;
        }

       
    }
};
