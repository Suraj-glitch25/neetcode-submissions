class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int a = nums1.size();
        int b = nums2.size();

        vector<int> ans;
        int i = 0, j = 0;

        while( i<a && j< b ){
            if(nums1[i]<nums2[j]){
                ans.push_back(nums1[i]);
                i++;
            } else{
                ans.push_back(nums2[j]);
                j++;
            }
        }

        while(i<a){
            ans.push_back(nums1[i]);
            i++;
        }

        while(j<b){
            ans.push_back(nums2[j]);
                j++;
        }

        if((a+b)%2 == 0){
            return (ans[(a+b)/2]+ans[((a+b)/2) -1])/2.0;
        } else{
            return ans[(a+b)/2];
        }
    }
};
