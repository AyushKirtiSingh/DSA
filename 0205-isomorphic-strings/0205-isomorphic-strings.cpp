class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> m1;
        unordered_map<char,char> m2;

        for(int i=0;i<s.length();i++){

            // Agar character pehle se mapped hai, toh mapping match honi chahiye
            if(m1.count(s[i]) && m1[s[i]]!=t[i]){
                return false;
            }

            // Agar target character pehle se kisi aur character se mapped hai
            if(m2.count(t[i]) && m2[t[i]]!=s[i]){
                return false;
            }

            // Dono directions mein mapping store karenge
            m1[s[i]] = t[i];
            m2[t[i]] = s[i];
        }

        return true;
    }
};