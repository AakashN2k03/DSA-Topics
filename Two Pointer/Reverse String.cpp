// 344. Reverse String

class Solution {
public:
    void reverseString(vector<char>& s) {
        int l, r;
        l = 0;
        r = s.size() - 1;

        while (l <= r) {
            int temp;
            temp = s[l];
            s[l] = s[r];
            s[r] = temp;

            l++;
            r--;
        }
    }
};

// Time:   O(n)
// Space:  O(1)
