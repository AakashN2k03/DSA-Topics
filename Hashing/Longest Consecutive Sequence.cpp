// 128. Longest Consecutive Sequence

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int res = 0;

        for (int num : st) {

            // Check whether num is the starting point
            if (st.find(num - 1) == st.end()) {  // checking num - 1 is the key optimization that prevents repeatedly counting the same sequence.
              // we can do this porblem without above if condition if we do we would be repeatedly counting the same sequence and leads to worst time complexity
                int count = 1;
                int current = num;

                // Check consecutive numbers
                while (st.find(current + 1) != st.end()) {
                    current++;
                    count++;
                }

                res = max(res, count);
            }
        }

        return res;
    }
};

// Time: O (n)
// Space: O(n)
