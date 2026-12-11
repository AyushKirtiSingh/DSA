class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_map<int,int> m1;
        unordered_map<int,int> m2;

        for(int x: nums){
            if(x>0){
                m1[x]++;
            }
            else if(x<0){
                m2[abs(x)]++;
            }
        }

        int maxval = -1;

        for(int i=0;i<nums.size();i++){
            if(nums[i]<0 && m1[abs(nums[i])]>0 && m2[abs(nums[i])]>0){
                maxval = max(maxval,abs(nums[i]));
            }
        }

        return maxval;
    }
};