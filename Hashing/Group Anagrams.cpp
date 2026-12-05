// 49. Group Anagrams

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> mpp;

        for (auto word : strs) {
            
            string key = word;
            sort(key.begin(), key.end());
            mpp[key].push_back(word);
        }

        vector<vector<string>> res;
        for (auto x : mpp) {
            res.push_back(x.second);
        }
        return res;
    }
};

// Time : O(n × k log k)
// Space : O(n × k)
