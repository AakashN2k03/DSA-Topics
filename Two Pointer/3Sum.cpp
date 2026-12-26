// 15. 3Sum

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        set<vector<int>> st;

        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                for (int k = j + 1; k < nums.size(); k++) {
                    if (nums[i] + nums[j] + nums[k] == 0) {
                        vector<int> temp = {nums[i], nums[j], nums[k]};
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }
                }
            }
        }

        vector<vector<int>> result(st.begin(), st.end());
        return result;
    }
};
// Time: O(n³ log m)
// Space: O(1)

// Inserting into set → O(log m), where m is the number of unique triplets.
// Why not unordered_set<vector<int>>?
// Because C++ doesn't provide a default hash function for vector<int>.



class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i - 1]) // duplicate check
                continue;

            int l = i + 1;
            int r = nums.size() - 1;

            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (sum < 0) {
                    l++;
                } else if (sum > 0) {
                    r--;
                } else {
                    result.push_back({nums[i], nums[l], nums[r]});
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1])  // duplicate check
                        l++;

                    while (l < r && nums[r] == nums[r + 1]) // duplicate check
                        r--;
                }
            }
        }
        return result;
    }
};

// Time: O(n^2)
// Space: 	O(log n)
