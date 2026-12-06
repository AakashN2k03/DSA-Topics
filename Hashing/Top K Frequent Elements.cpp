// 347. Top K Frequent Elements

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        // Step 1: Count frequency
        unordered_map<int, int> mpp;

        for (int num : nums) {
            mpp[num]++;
        }

        // Step 2: Store frequency and number
        vector<pair<int, int>> arr;

        for (auto x : mpp) {
            arr.push_back({x.second, x.first});
        }

        // Step 3: Sort by frequency descending
        sort(arr.begin(), arr.end(), greater<pair<int, int>>());

        // Step 4: Get top K elements
        vector<int> result;

        for (int i = 0; i < k; i++) {
            result.push_back(arr[i].second);
        }

        return result;
    }
};

// Time:  O(n + m log m) average
// Space: O(m)
