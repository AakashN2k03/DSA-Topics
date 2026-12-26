// 16. 3Sum Closest

// Brute Force
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {

        int ans = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < nums.size(); i++) {
            for (int j = i + 1; j < nums.size(); j++) {
                for (int k = j + 1; k < nums.size(); k++) {

                    int sum = nums[i] + nums[j] + nums[k];

                    if (abs(target - sum) < abs(target - ans)) {
                        ans = sum;
                    }

                    if (sum == target) {
                        return sum;
                    }
                }
            }
        }

        return ans;
    }
};

// Time:  O(n³)
// Space: O(1)

// Two Pointer

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans;
        ans = nums[0] + nums[1] + nums[2];
        for (int i = 0; i < nums.size(); i++) {

            int l, r;
            l = i + 1;
            r = nums.size() - 1;
            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];
                if (abs(target - sum) < abs(target - ans)) {
                    ans = sum;
                }
                if (sum < target) {
                    l++;
                } else if (sum > target) {
                    r--;
                } else {
                    return sum;
                }
            }
        }
        return ans;
    }
};

// Time:  O(n²)
// Space: O(log n) due to sorting


// If with duplicates

class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int ans = nums[0] + nums[1] + nums[2];

        for (int i = 0; i < nums.size() - 2; i++) {

            // Skip duplicate first elements
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int l = i + 1;
            int r = nums.size() - 1;

            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                if (abs(target - sum) < abs(target - ans))
                    ans = sum;

                if (sum < target) {
                    l++;
                } 
                else if (sum > target) {
                    r--;
                } 
                else {
                    return sum;
                }

            }
        }

        return ans;
    }
};
// Time:  O(n²)
// Space: O(log n) due to sorting
