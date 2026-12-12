class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long ans = max({
            100000LL * nums[0] * nums[1],
            100000LL * nums[n - 1] * nums[n - 2],
            -100000LL * nums[0] * nums[n - 1]
        });

        return ans;
    }
};
