class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int u) {
        if (u == parent[u])
            return u;
        return parent[u] = find(parent[u]);
    }

    void unionSets(int u, int v) {
        int rootU = find(u);
        int rootV = find(v);
        if (rootU == rootV)
            return;

        if (rank[rootU] > rank[rootV]) {
            parent[rootV] = rootU;
        } else if (rank[rootU] < rank[rootV]) {
            parent[rootU] = rootV;
        } else {
            parent[rootU] = rootV;
            rank[rootV]++;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;
        ans.reserve(requests.size());

        for (auto& req : requests) {
            bool canBeFriends = true;
            int prx = find(req[0]);
            int pry = find(req[1]);

            if (prx != pry) {
                for (auto& res : restrictions) {
                    int presx = find(res[0]);
                    int presy = find(res[1]);
                    if ((prx == presx && pry == presy) ||
                        (prx == presy && pry == presx)) {
                        canBeFriends = false;
                        break;
                    }
                }
            }

            if (canBeFriends) {
                unionSets(prx, pry);
            }
            ans.push_back(canBeFriends);
        }

        return ans;
    }
};