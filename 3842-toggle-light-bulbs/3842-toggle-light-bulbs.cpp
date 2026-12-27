class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        unordered_map<int,int> m;
        unordered_set<int> s;
        vector<int> ans;

        for(int x : nums){
            m[x]++;
        }

        for(int x : nums){
            s.insert(x);
        }

        for(int x : s){
            if(m[x]%2!=0){
                ans.push_back(x);
            }
        }

        sort(ans.begin(),ans.end());

       return ans;
//        vector<int>ans;
//        vector<int>freq(101,0);
//         for( int i =0;i<nums.size();i++){
//             freq[nums[i]]++;
//         }
//         for( int i =0;i<nums.size();i++){
//             if( freq[nums[i]]%2!=0){
//                 ans.push_back(nums[i]);
//             }
//         }
//         sort( ans.begin(),ans.end());
        
// return ans ;
        
    }
};