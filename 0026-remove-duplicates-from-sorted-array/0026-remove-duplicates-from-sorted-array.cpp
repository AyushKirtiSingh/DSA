class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=0; // Unique elements ki position track karega
        int j=1; // Next elements ko check karne ke liye

        while(j<nums.size()){
            if(nums[i]==nums[j]){
                j++; // Duplicate mila, next element check karo
            }
            else{
                i++; // Naya unique element mila, next position par jao
                nums[i] = nums[j]; // Unique element ko i wali position par store karo
            }
        }

        return i+1; // 0-based indexing ke karan total unique count i+1 hogi
    }
};