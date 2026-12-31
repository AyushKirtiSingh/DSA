class Solution {
public:
    int addedInteger(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());        //Notice that, after sorting both arrays, there should be a one-to-one correspondence between every element.
        sort(nums2.begin(),nums2.end());

        int ans = nums2[0] - nums1[0];

        return ans;
    }
};