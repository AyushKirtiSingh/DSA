class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string q = "";
        int k = 0;

        for(int i=0;i<words.size();i++){
            q += words[i];
            if(q==s){
                return true;
            }
        }

        return false;
    }
};