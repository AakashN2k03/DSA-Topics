// 167. Two Sum II - Input Array Is Sorted

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, int> mpp;

        for (int i = 0; i < numbers.size(); i++) {
            int complement = target - numbers[i];

            if (mpp.find(complement) != mpp.end()) {
                return {mpp[complement] + 1, i + 1}; // below is the reason for +1
            }

            mpp[numbers[i]] = i;
        }

        return {};
    }
};

// Time:  O(n) 
// Space: O(n)

// ### Important: 0-Based vs 1-Based Indexing

// - C++ vectors always use 0-based indexing.
// - First element → index 0.
// - Last element → index n-1.
// - 1-based indexing means the first element is position 1.

// NOTE:
// Even if a problem asks for 1-based indexing, access the vector
// using normal 0-based indexing.

// Add +1 only when returning the indices if the problem requires
// 1-based indexing.
