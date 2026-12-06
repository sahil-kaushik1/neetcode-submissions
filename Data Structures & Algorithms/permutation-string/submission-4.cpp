class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        unordered_map<char, int> mp;

        for (char c : s1) {
            mp[c]++;
        }

        int l = 0;
        int count = 0;

        for (int i = 0; i < s2.size(); i++) {

            while (mp[s2[i]] == 0) {
                mp[s2[l]]++;
                l++;
                count--;
            }

            mp[s2[i]]--;
            count++;

            if (count == s1.size()) {
                return true;
            }
        }

        return false;
    }
};