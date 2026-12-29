class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        if(k==0)return 1.0;
        vector<double>dp(n+1,0.0);
        dp[0]=1.0;
        double windowsum=1.0;
        double ans=0.0;
        for(int i=1;i<=n;i++){
            dp[i]=windowsum/(double)maxPts;
            if(i<k){
                windowsum+=dp[i];
            }
            else{
                ans+=dp[i];
            }
            if(i-maxPts>=0 && i-maxPts<k){
                windowsum-=dp[i-maxPts];
            }
        }
        return ans;
    }
};