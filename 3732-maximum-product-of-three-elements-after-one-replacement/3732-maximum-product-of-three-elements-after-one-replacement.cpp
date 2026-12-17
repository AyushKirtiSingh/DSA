class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long firstmax = INT_MIN;
        long long secondmax = INT_MIN;

        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>firstmax){
                secondmax = firstmax;
                firstmax = abs(nums[i]);
            }
            else if(abs(nums[i])>secondmax){
                //firstmax = secondmax;
                secondmax = abs(nums[i]);
            }
        }

        return 1LL * firstmax * secondmax * 1e5;
    }
};