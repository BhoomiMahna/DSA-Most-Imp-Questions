class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        vector<int>freq(26,0);
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        vector<int> v;
        for(int i=0;i<26;i++){
            if(freq[i] !=0){
                v.push_back(freq[i]);
            }
        }
        int distinct=v.size();
        if(distinct<=k) return 0;
        sort(v.begin(),v.end());
        int extra=distinct-k;
        int ans=0;
        for(int i=0;i<extra;i++){
            ans+= v[i];
        }
        return ans;
    }
};