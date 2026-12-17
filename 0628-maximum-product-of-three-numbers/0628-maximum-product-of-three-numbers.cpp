
class Solution {
public:
    int maximumProduct(vector<int>& nums) {

        // APPROACH:
        // Maximum product ke liye 2 possibilities ho sakti hain:
        // 1. Array ke 3 largest numbers ka product.
        // 2. Array ke 2 smallest (negative) numbers aur largest
        //    number ka product.
        //
        // Reason: 2 negative numbers multiply hokar positive ban jaate hain.
        // Isliye sirf 3 largest numbers consider karna sufficient nahi hai.

        long long firstmax = INT_MIN;   // Largest number
        long long secondmax = INT_MIN;  // Second largest number
        long long thirdmax = INT_MIN;   // Third largest number

        long long firstmin = INT_MAX;   // Smallest number
        long long secondmin = INT_MAX;  // Second smallest number

        // FIRST TRAVERSAL: 3 largest numbers find karna.
        for(int i=0;i<nums.size();i++){

            if(nums[i]>firstmax){
                // New largest mila, toh purane elements ek position shift honge.
                thirdmax = secondmax;
                secondmax = firstmax;
                firstmax = nums[i];
            }

            else if(nums[i]>secondmax){
                // New second largest mila, purana second third banega.
                thirdmax = secondmax;
                secondmax = nums[i];
            }

            else if(nums[i]>thirdmax){
                // Number third largest se bada hai, toh update karo.
                thirdmax = nums[i];
            }
        }

        // SECOND TRAVERSAL: 2 smallest numbers find karna.
        for(int i=0;i<nums.size();i++){

            if(nums[i]<firstmin){
                // New smallest mila, toh purana smallest second smallest banega.
                secondmin = firstmin;
                firstmin = nums[i];
            }

            else if(nums[i]<secondmin){
                // New second smallest mila, toh update karo.
                secondmin = nums[i];
            }
        }

        // FINAL ANSWER:
        // Case 1: 3 largest numbers ka product.
        // Case 2: 2 smallest numbers (negative ho sakte hain)
        //         * largest number.
        // Dono mein se maximum product return karo.
        long long result = max(firstmax * secondmax * thirdmax,
                               firstmin * secondmin * firstmax);

        return result;
    }
};
