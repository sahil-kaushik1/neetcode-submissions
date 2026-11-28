class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        int s=m+n;
        int i=0;
        int j=0;
        int k=0;
        int ans1 = 0, ans2 = 0;

        for(int k = 0; k <= s / 2; k++) {
            ans2 = ans1;

            if(j < m && (i >= n || nums1[i] > nums2[j])) {
                ans1 = nums2[j];
                j++;
            }
            else {
                ans1 = nums1[i];
                i++;
            }
        }

        if(s % 2 != 0)
            return ans1;

        return ((double)ans1 + ans2) / 2;
    
    }
};
