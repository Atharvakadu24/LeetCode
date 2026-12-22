class Solution {
public:
    char findTheDifference(string s, string t) {
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());

        // for(int i = 0; i < s.length(); i++) {
        //     if(s[i] != t[i]) {
        //         return t[i];
        //     }
        // }
        // return t[t.length() - 1];


        char ans = 0;

        for(int i = 0; i < s.length(); i++) {
            ans ^= s[i];
        }
        
        for(int i = 0; i < t.length(); i++) {
            ans ^= t[i];
        }
        return ans;
    }
};