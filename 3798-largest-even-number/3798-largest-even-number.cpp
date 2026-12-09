class Solution {
public:
    string largestEven(string s) {
        int idx = -1;
        string ans = "";
        for(int i=s.length()-1;i>=0;i--){
            int digit = s[i] - '0';
            if(digit%2==0){
                idx = i;
                break;
            }
        }

        for(int i=0;i<=idx;i++){
            ans += s[i];
        }

        return ans;
    }
};