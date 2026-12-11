class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_map<int,int> m1; // Positive numbers ki frequency
        unordered_map<int,int> m2; // Negative numbers ki absolute value ki frequency

        for(int x: nums){
            if(x>0){
                m1[x]++; // Positive number store karo
            }
            else if(x<0){
                m2[abs(x)]++; // Negative ko positive banakar store karo
            }
        }

        int maxval = -1;

        for(int i=0;i<nums.size();i++){
            // Check karo ki -k aur +k dono exist karte hain
            if(nums[i]<0 && m1[abs(nums[i])]>0 && m2[abs(nums[i])]>0){
                maxval = max(maxval,abs(nums[i])); // Maximum valid k update karo
            }
        }

        return maxval;
    }
};