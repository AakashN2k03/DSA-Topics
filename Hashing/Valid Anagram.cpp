// 242. Valid Anagram

class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.length() != t.length())
            return false;

        unordered_map<int, int> mpp;

        for (auto x : s) {
            mpp[x]++;
        }

        for (auto y : t) {
            if (mpp.find(y) == mpp.end() || mpp[y] == 0) // not found
            {
                return false;
            }
            mpp[y]--;
        }
        return true;
    }
};

// Time : O(n)
// Space: O(n)

// Note: Why mpp[y] == 0?
// It handles the edge case where a character appears more times in t than in s.
// example:
// s = "aab";
// t = "abb";
