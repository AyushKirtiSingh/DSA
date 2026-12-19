class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> s;

        for(int x : candyType){
            s.insert(x);
        }

        int ans = candyType.size()/2;

        if(s.size()>=ans){
            return ans;
        }
        else{
            return s.size();
        }
    }
};