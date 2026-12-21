class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int s1Length = s1.length();
        int s2Length = s2.length();
      
        vector<vector<unordered_set<int>>> dp(
            s1Length + 1, 
            vector<unordered_set<int>>(s2Length + 1)
        );
      
        dp[0][0].insert(0);
      
        for (int i = 0; i <= s1Length; i++) {
            for (int j = 0; j <= s2Length; j++) {
                for (int delta : dp[i][j]) {
                  
                    if (delta <= 0) {
                        int wildcardValue = 0;
                        for (int nextPos = i; nextPos < min(i + 3, s1Length); nextPos++) {
                            if (isDigit(s1[nextPos])) {
                                wildcardValue = wildcardValue * 10 + (s1[nextPos] - '0');
                                dp[nextPos + 1][j].insert(delta + wildcardValue);
                            } else {
                                break; 
                            }
                        }
                    }

                    if (delta >= 0) {
                        int wildcardValue = 0;
                        for (int nextPos = j; nextPos < min(j + 3, s2Length); nextPos++) {
                            if (isDigit(s2[nextPos])) {
                                wildcardValue = wildcardValue * 10 + (s2[nextPos] - '0');
                                dp[i][nextPos + 1].insert(delta - wildcardValue);
                            } else {
                                break; 
                            }
                        }
                    }
                  
                    if (i < s1Length && delta < 0 && !isDigit(s1[i])) {
                        dp[i + 1][j].insert(delta + 1);
                    }
                  
                    if (j < s2Length && delta > 0 && !isDigit(s2[j])) {
                        dp[i][j + 1].insert(delta - 1);
                    }
                  
                    if (i < s1Length && j < s2Length && delta == 0 && s1[i] == s2[j]) {
                        dp[i + 1][j + 1].insert(0);
                    }
                }
            }
        }
      
        return dp[s1Length][s2Length].count(0) > 0;
    }
  
private:
    bool isDigit(char c) {
        return c >= '0' && c <= '9';
    }
};