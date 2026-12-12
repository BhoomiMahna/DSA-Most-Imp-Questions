class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        const long long p = 100000;

        long long abs1 = 0, abs2 = 0;
        long long max1 = LLONG_MIN, max2 = LLONG_MIN, max3 = LLONG_MIN;
        long long min1 = LLONG_MAX, min2 = LLONG_MAX;

        for (int num : nums) {
            long long v = num;
            long long av = llabs(v);

            if (av >= abs1) { abs2 = abs1; abs1 = av; }
            else if (av > abs2) { abs2 = av; }

            if (v >= max1) { max3 = max2; max2 = max1; max1 = v; }
            else if (v >= max2) { max3 = max2; max2 = v; }
            else if (v > max3) { max3 = v; }

            if (v <= min1) { min2 = min1; min1 = v; }
            else if (v < min2) { min2 = v; }
        }

        long long ans = p * abs1 * abs2;
        if (n >= 4) {
            ans = max({ans, max1 * max2 * max3, max1 * min1 * min2});
        }
        return ans;
    }
};