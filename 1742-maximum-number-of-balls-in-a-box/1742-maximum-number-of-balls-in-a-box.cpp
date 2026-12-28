class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        unordered_map<int,int> m;

        for(int i=lowLimit;i<=highLimit;i++){
            int sum = 0;
            int num = i;
            while(num>0){
                int digit = num%10;
                sum += digit;
                num = num/10;
            }
            m[sum]++;
        }

        int maxval = INT_MIN;

        for(auto &it : m){
            maxval = max(maxval,it.second);
        }

        return maxval;
    }
};