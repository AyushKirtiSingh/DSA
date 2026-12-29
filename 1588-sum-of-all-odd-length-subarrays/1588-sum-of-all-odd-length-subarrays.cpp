class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum = 0;
        for(int i=0;i<arr.size();i++){
            int count = 0;
            int add = 0;
            for(int j=i;j<arr.size();j++){
                count++;
                add += arr[j];
                if(count%2!=0){
                    sum += add;
                }
            }
        }

        return sum;
    }
};