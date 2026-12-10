
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> m;

        // Step 1: Har element ki current index map mein store karo
        // Key = Element ki value, Value = Uska index in nums
        for(int i=0;i<nums.size();i++){
            m[nums[i]] = i;
        }

        // Step 2: Operations ko given order mein execute karo
        for(int i=0;i<operations.size();i++){

            // Old value jis index par present hai, woh index nikalo
            int idx = m[operations[i][0]];

            // Check karo ki old value map mein available hai ya nahi
            if(m.find(operations[i][0])!=m.end()){

                // Old value ko uske corresponding index par new value se replace karo
                nums[m[operations[i][0]]] = operations[i][1];

                // New value ki mapping update karo
                // New value ab usi index par present hai jahan old value thi
                m[operations[i][1]] = idx;
            }
        }

        // Step 3: Updated array return karo
        return nums;
    }
};
