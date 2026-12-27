class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<int,vector<int>> m1; // s ke har character ke saare indices store karta hai.
        unordered_map<int,vector<int>> m2; // t ke har character ke saare indices store karta hai.
        unordered_set<char> s1; // s ke unique characters store karta hai.
        long long ans = 0;

        for(char x : s){
            s1.insert(x); // Har character ko set mein insert karo (duplicates automatically avoid honge).
        }

        for(int i=0;i<s.length();i++){
            m1[s[i]].push_back(i); // s ke current character ka index store karo.
            m2[t[i]].push_back(i); // t ke current character ka index store karo.
        }

        for(char x : s1){
            int j = 0;
            while(j<m1[x].size()){
                // Dono strings mein same character ke corresponding indices ka absolute difference add karo.
                ans += abs(m1[x][j] - m2[x][j]);
                j++;
            }
        }

        return ans; // Total permutation difference return karo.
    }
};