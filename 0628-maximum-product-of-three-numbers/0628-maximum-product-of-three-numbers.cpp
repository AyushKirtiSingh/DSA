class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        long long firstmax = INT_MIN;
        long long secondmax = INT_MIN;
        long long thirdmax = INT_MIN;
        long long firstmin = INT_MAX;
        long long secondmin = INT_MAX;

        for(int i=0;i<nums.size();i++){
            if(nums[i]>firstmax){
                thirdmax = secondmax;
                secondmax = firstmax;
                firstmax = nums[i];
            }

            else if(nums[i]>secondmax){
                thirdmax = secondmax;
                secondmax = nums[i];
            }

            else if(nums[i]>thirdmax){
                thirdmax = nums[i];
            }
        }

        for(int i=0;i<nums.size();i++){
            if(nums[i]<firstmin){
                secondmin = firstmin;
                firstmin = nums[i];
            }
            else if(nums[i]<secondmin){
                secondmin = nums[i];
            }
        }

        long long result = max(firstmax * secondmax * thirdmax, firstmin * secondmin * firstmax) ;

        return result;
    }
};