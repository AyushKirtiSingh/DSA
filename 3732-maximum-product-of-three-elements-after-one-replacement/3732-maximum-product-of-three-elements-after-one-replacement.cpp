
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // APPROACH:
        // Hume maximum product banana hai, isliye absolute values ke
        // 2 largest elements find karenge.
        // Sign matter nahi karta kyunki question mein product ke liye
        // absolute magnitude important hai. Negative number ka bhi
        // absolute value positive magnitude deta hai.
        // Example: (-10) * (-8) = 80, aur (+10) * (+8) = 80.
        // Isliye dono cases mein magnitude 10 * 8 hi rahegi.

        long long firstmax = INT_MIN;  // Sabse bada absolute value
        long long secondmax = INT_MIN; // Dusra sabse bada absolute value

        for(int i=0;i<nums.size();i++){

            // abs() sign hata kar number ki magnitude deta hai.
            // Agar current magnitude firstmax se badi hai,
            // toh purana firstmax ab secondmax ban jayega.
            if(abs(nums[i])>firstmax){
                secondmax = firstmax;
                firstmax = abs(nums[i]);
            }

            // Agar current magnitude firstmax se chhoti ya equal hai,
            // but secondmax se badi hai, toh secondmax update hoga.
            else if(abs(nums[i])>secondmax){
                //firstmax = secondmax;
                secondmax = abs(nums[i]);
            }
        }

        // Dono largest magnitudes ka product * 10^5 return karna hai.
        return 1LL * firstmax * secondmax * 1e5;
    }
};
