class Solution {
public:
    int bulbSwitch(int n) {
        long long count = 0;
        long long i = 1;
        long long k = 0;

        // Count the perfect square positions
        while(i<=n && k<=n){

            // Move to the next number
            i++;

            // Calculate the square of the current number
            k = i*i;

            // Count each perfect square position
            count++;
        }

        // Return the total number of bulbs that remain ON
        return count;
    }
};