class Solution {
public:
    int n;
    unordered_set<string> st;
    bool solve(string s)
    {
    vector<int> dp(n+1, 0);
    dp[0] = 1;
    for(int i=1; i<=n; i++)
    {
        for(int j=0; j<=i-1; j++)
        {
            if(dp[j]==1)
            {
                string temp = s.substr(j, i-j);
                if(st.find(temp) != st.end())
                {
                    dp[i] = 1;
                    break;
                }
            }
        }
    }
    return dp[n];
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.length();
        for(string s : wordDict)
        {
            st.insert(s);
        }
        return solve(s);
    }
};