class Solution {
public:
    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
        // sort(nums1.begin(),nums1.end());        //Notice that, after sorting both arrays, there should be a one-to-one correspondence between every element.
        // sort(nums2.begin(),nums2.end());

        // int ans = nums2[0] - nums1[0];

        // return ans;


        int min1 = INT_MAX;
        int min2 = INT_MAX;

        for(int i=0;i<nums1.size();i++){
            min1 = min(min1,nums1[i]);
        }

        for(int i=0;i<nums2.size();i++){
            min2 = min(min2,nums2[i]);     //this is another method to find min in both arrays more optimized without using sorting because above also we are doing same using sort
        }

        int ans = min2 - min1;

        return ans;
    }
};