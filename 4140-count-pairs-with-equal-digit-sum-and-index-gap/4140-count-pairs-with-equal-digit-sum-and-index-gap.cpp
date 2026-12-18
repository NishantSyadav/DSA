
class Solution {
public:
    int digitSum(int num) {
        int sum = 0;

        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {
        vector<long long> freq(82, 0);

        long long ans = 0;

        for (int j = 0; j < nums.size(); j++) {

            // Index that is now eligible to form a pair
            int i = j - d;

            if (i >= 0) {
                int sum = digitSum(nums[i]);
                freq[sum]++;
            }

            // Find previous elements with the same digit sum
            int sum = digitSum(nums[j]);

            ans += freq[sum];
        }

        return ans;
    }
};
