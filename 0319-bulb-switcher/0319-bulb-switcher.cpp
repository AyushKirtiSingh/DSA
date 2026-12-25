class Solution {
public:
    int bulbSwitch(int n) {
        long long count = 0;
        long long i = 1;
        long long k = 0;

        while(i<=n && k<=n){
            i++;

            k = i*i;

            count++;
        }

        return count;
    }
};