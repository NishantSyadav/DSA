class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        for (int x : st) {
            int num = x, rev = 0;

            while (num > 0) {
                rev = rev * 10 + num % 10;
                num /= 10;
            }

            if (st.find(rev) == st.end()) {
                return x;
            }
        }

        return -1;
    }
};