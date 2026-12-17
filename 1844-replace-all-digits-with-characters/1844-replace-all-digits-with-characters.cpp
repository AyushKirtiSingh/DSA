class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        // Odd indices par present digits ko replace karenge
        for(int i=1;i<s.length();i+=2){

            // Digit character ko integer mein convert karenge ('3'-'0' = 3)
            // Previous character ki ASCII value mein digit add karenge
            // Result automatically char mein store ho jayega
            s[i] = s[i-1] + (s[i]-'0');
        }

        // Modified string return karenge
        return s;
    }
};