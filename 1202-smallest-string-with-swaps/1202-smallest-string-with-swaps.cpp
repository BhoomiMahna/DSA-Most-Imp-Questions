class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>>temp;

        vector<vector<int>>adj(n+1);
        for(auto&v:pairs)
        {
            adj[v[0]].push_back(v[1]);
            adj[v[1]].push_back(v[0]);
        }

        vector<int>vis(n+1);

        function<void(int,vector<int>&)>dfs = [&](int u,vector<int>&v){
            vis[u] = 1;
            v.push_back(u);
            for(auto&x:adj[u])
            {
                if(!vis[x])
                {
                    dfs(x,v);
                }
            }
        };
        for(int i=0;i<n;++i)
        {
            if(!vis[i])
            {
                vector<int>v;
                dfs(i,v);
                sort(v.begin(),v.end());
                temp.push_back(v);
            }
        }

        for(auto&vec:temp)
        {
            string ans = "";
            for(auto&x:vec)ans += s[x];
            sort(ans.begin(),ans.end());
            for(int i=0;i<vec.size();++i)
            {
                s[vec[i]] = ans[i];
            }
        }
        return s;
    }
};