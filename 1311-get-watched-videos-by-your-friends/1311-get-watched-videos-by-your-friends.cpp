class Solution {
public:
    
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos, vector<vector<int>>& friends, int id, int level) {
        int n = friends.size();
        vector<vector<int>>levels(level+1);
        vector<int> vis(n, 0);
        levels[0].push_back(id);
        vis[id] = 1;
        for(int i = 0; i < level; i++) {
            for(int person : levels[i]) {
                for(int nei : friends[person]) {
                    if(!vis[nei]) {
                        vis[nei] = 1;
                        levels[i+1].push_back(nei);
                    }
                }
            }
        }
        unordered_map<string, int> freq;
        for(int person : levels[level]) {
            for(string video : watchedVideos[person]) {
                freq[video]++;
            }
        }
        vector<pair<int, string>> temp;
        for(auto it : freq) {
            temp.push_back({it.second, it.first});
        }

        sort(temp.begin(), temp.end());
        vector<string> ans;
        for(auto it : temp) {
            ans.push_back(it.second);
        }
        return ans;
    }

};