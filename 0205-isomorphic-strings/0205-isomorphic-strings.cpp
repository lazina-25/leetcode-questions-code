class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int lastS[256] = {0};
        int lastT[256] = {0};
        
        for (int i = 0; i < s.size(); i++) {
            unsigned char cs = s[i];
            unsigned char ct = t[i];
            
            if (lastS[cs] != lastT[ct]) {
                return false;
            }
            lastS[cs] = i + 1;
            lastT[ct] = i + 1;
        }
        
        return true;
    }
};