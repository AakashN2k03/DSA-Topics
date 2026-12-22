// 42. Trapping Rain Water

class Solution {
public:
    int trap(vector<int>& height) {
        int l, r, leftmax, rightmax, total;
        l = leftmax = rightmax = total = 0, r = height.size() - 1;

        while (l < r) {
            if (height[l] <= height[r]) {
                if (leftmax > height[l]) {
                    total += (leftmax - height[l]);
                } else {
                    leftmax = height[l];
                }
                l++;
            } else {
                if (rightmax > height[r]) {
                    total += (rightmax - height[r]);
                } else {
                    rightmax = height[r];
                }
                r--;
            }
        }

        return total;
    }
};

// Time:O(n)
// Space:O(1)
