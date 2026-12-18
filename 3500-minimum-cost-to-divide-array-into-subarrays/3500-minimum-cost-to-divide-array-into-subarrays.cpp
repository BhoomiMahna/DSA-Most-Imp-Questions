class Solution {
public:
    vector<long long> dp;
    long long solve(int i, int n, vector<long long>& ps, vector<long long>& ss, int k){
        if(i == n) return 0;
        if(dp[i] != -1) return dp[i];
        long long mn = 1e18;
        for(int j=i; j<n; j++){
            long long cost = ps[j+1] * (ss[i] - ss[j+1]) + k * ss[i];
            mn = min(mn, cost + solve(j+1, n, ps, ss, k));
        }
        return dp[i] = mn;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> ps(n+1);
        for(int i=0; i<n; i++) ps[i+1] = ps[i] + nums[i];
        vector<long long> ss(n+1);
        for(int i=n-1; i>=0; i--) ss[i] = ss[i+1] + cost[i];
        dp = vector<long long>(n, -1);
        return solve(0, n, ps, ss, k);
    }
};