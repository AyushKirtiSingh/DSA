class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long>prefix(n,0);
        vector<long long>suffix(n,0);
        vector<long long>suffix1(n,0);
        vector<int>diff(n,0);

        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];

        for(int i=1;i<nums.size();i++){
            prefix[i] = nums[i] + prefix[i-1];
        }

        for(int i=n-2;i>=0;i--){
            suffix[i] = nums[i] + suffix[i+1];
        }

        suffix1[n-1] = 0;

        for(int i=0;i<n-1;i++){
            suffix1[i] = suffix[i+1];
        }

        for(int i=0;i<n;i++){
            if(i==n-1){
                diff[i] = (prefix[i]/(i+1));
            }
            else{
                diff[i] = abs((prefix[i]/(i+1)) - (suffix1[i]/(n-i-1)));
            }
            
        }

        int minval = INT_MAX;
        int idx = -1;

        for(int i=0;i<n;i++){
            if(diff[i]<minval){
                minval = diff[i];
                idx = i;
            }
        }

        return idx;
    }
};