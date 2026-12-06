
class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> mp, mpt;

        for (char c : t) {
            mp[c]++;
        }

        int required = mp.size();
        int c = 0;

        int j = 0;
        int minLen = INT_MAX;
        int start = 0;

        for (int i = 0; i < s.size(); i++) {

            // Expand the window
            if (mp.count(s[i])) {
                mpt[s[i]]++;

                if (mpt[s[i]] == mp[s[i]]) {
                    c++;
                }
            }

            // Shrink while window is valid
            while (c == required) {

                // Update minimum window
                if (i - j + 1 < minLen) {
                    minLen = i - j + 1;
                    start = j;
                }

                // Remove leftmost character
                if (mp.count(s[j])) {

                    if (mpt[s[j]] == mp[s[j]]) {
                        c--;
                    }

                    mpt[s[j]]--;
                }

                j++;
            }
        }

        if (minLen == INT_MAX) return "";

        return s.substr(start, minLen);
    }
};
