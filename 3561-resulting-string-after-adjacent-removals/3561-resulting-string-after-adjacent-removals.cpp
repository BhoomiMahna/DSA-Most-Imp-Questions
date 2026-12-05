class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++)
        {
            char t;
            if(st.empty())
            {
                st.push(s[i]);
                continue;
            }
            t = st.top();
            if(abs(t-s[i])==1 || ((t=='a' && s[i]=='z') || (t=='z' && s[i]=='a')))
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty())
        {
            char z = st.top();
            ans +=z;
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};