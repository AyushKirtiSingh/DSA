class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> s1;
        for(int i=0;i<s.length();i++){
            if(s[i]=='0'||s[i]=='1'||s[i]=='2'||s[i]=='3'||s[i]=='4'||s[i]=='5'||s[i]=='6'||s[i]=='7'||s[i]=='8'||s[i]=='9'){
                int ch = s[i]-'0';
                s1.insert(ch);
            }
        }

        int firstmax = INT_MIN;
        int secmax = INT_MIN;

        if(s1.size()==1 || s1.size()==0){
            return -1;
        }

        for(int x : s1){
            if(x>firstmax){
                secmax = firstmax;
                firstmax = x;
            }

            else if(x>secmax && x!=firstmax){
                secmax = x;
            }
        }

        return secmax;
    }
};