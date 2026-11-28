class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        int s=m+n;
        int i=0;
        int j=0;
        int k=0;
        if(s%2!=0){
            int ans=0;
            while(k!=(s/2 +1)){
                k++;
                
                if(j < m && (i >= n || nums1[i] > nums2[j])){
                    ans=nums2[j];
                    j++;
                }
                else{
                    if(i<n){
                    ans=nums1[i];
                    i++;}
                }
                
            }
            return (double)ans;
        }
        else {
            int ans1=0;
            int ans2=0;
            while(k!=(s/2 +1)){
                k++;
                if(j < m && (i >= n || nums1[i] > nums2[j])){
                    ans2=ans1;
                    ans1=nums2[j];
                    j++;
                }
                else{
                    if(i<n){
                    ans2=ans1;
                    ans1=nums1[i];
                    i++;}
                }
                
            }
            return ((double)ans1 + ans2)/2;

        }
        return 0;

    }
};
