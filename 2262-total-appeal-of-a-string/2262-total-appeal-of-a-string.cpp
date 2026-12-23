class Solution {
public:
    long long appealSum(string s) {
        vector<int>lastidx(26,-1);
        long long curr=0,ans=0;
        for(int i=0;i<s.size();i++){
            int alpha=s[i]-'a';
            curr+=i-lastidx[alpha];
            ans+=curr;
            lastidx[alpha]=i;
        }
        return ans;
    }
};