class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        vector<int> freq(26, 0);
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        for (char ch : t) {
            int x = --freq[ch - 'a'];

            if (x < 0) {
                return false;
            }
        }
        return true;
    }
};