// class Solution {
// public:
//     vector<int> searchRange(vector<int>& nums, int target) {
//         int first = -1;
//         int last = -1;

//         for(int i=0;i<nums.size();i++){
//             if(nums[i]==target){
//                 first = i;
//                 break;
//             }
//         }

//         if(first==nums.size()-1){
//             last = first;
//             return{first,last};
//         }

//         for(int i=first;i<nums.size();i++){
//             if((nums[i]==target && i==nums.size()-1) || nums[i]!=nums[i+1]){
//                 last = i;
//                 break;
//             }
//         }

//         return {first,last};
//     }
// };


class Solution {
public:
    int firstoccurenceindex(vector<int>& nums, int target) {
        int beg = 0;
        int end = nums.size()-1;
        int firstindex = -1;

        // Binary Search se first occurrence find karenge
        int mid = (beg+end)/2;

        while(beg<=end){
            if(nums[mid]==target){
                // Target mil gaya, index store kar lo
                firstindex = mid;

                // First occurrence left side mein ho sakta hai
                end = mid - 1;
            }
            else if(nums[mid]<target){
                // Target bada hai, right half mein search karo
                beg = mid + 1;
            }
            else{
                // Target chhota hai, left half mein search karo
                end = mid - 1;
            }

            // Har iteration mein mid update karna hai
            mid = (beg+end)/2;
        }
        return firstindex;
    }

    int lastoccurenceindex(vector<int>& nums, int target) {
        int beg = 0;
        int end = nums.size()-1;
        int lastindex = -1;

        // Binary Search se last occurrence find karenge
        int mid = (beg+end)/2;

        while(beg<=end){
            if(nums[mid]==target){
                // Target mil gaya, index store kar lo
                lastindex = mid;

                // Last occurrence right side mein ho sakta hai
                beg = mid + 1;
            }
            else if(nums[mid]<target){
                // Target bada hai, right half mein search karo
                beg = mid + 1;
            }
            else{
                // Target chhota hai, left half mein search karo
                end = mid - 1;
            }

            // Har iteration mein mid update karna hai
            mid = (beg+end)/2;
        }
        return lastindex;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans(2);

        // First aur last occurrence ke indexes store karenge
        ans[0] = firstoccurenceindex(nums,target);
        ans[1] = lastoccurenceindex(nums,target);

        return ans;
    }
};