class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<int,vector<int>> m1;
        unordered_map<int,vector<int>> m2;
        unordered_set<char> s1;
        long long ans = 0;

        for(char x : s){
            s1.insert(x);
        }

        for(int i=0;i<s.length();i++){
            m1[s[i]].push_back(i);
            m2[t[i]].push_back(i);
        }

        for(char x : s1){
            int j = 0;
            while(j<m1[x].size()){
                ans += abs(m1[x][j] - m2[x][j]);
                j++;
            }
        }

        return ans;
    }
};