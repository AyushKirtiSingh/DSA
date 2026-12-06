class Solution {
public:
    string majorityFrequencyGroup(string s) {
        unordered_map<char,int> m;
        string ans = "";

        for(char x : s){
            m[x]++;
        }

        unordered_map<int,int>q;

        for(auto &it : m){
            q[it.second]++;
        }

        int maxi = 0;
        int freq = 0;

        for(auto it : q){
            if(it.second > maxi || (it.second==maxi && it.first>freq)){
                maxi = it.second;
                freq = it.first;
            }
        }

        unordered_set<char> str;

        for(char x : s){
            str.insert(x);
        }

        for(char x : str){
            if(m[x]==freq){
                ans += x;
            }
        }

        return ans;
        
    }
};