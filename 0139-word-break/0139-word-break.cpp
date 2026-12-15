class Solution {
public:
    unordered_set<string> st;
    int n;
    vector<int> v;
    bool solve(int idx, string &s)
    {
        if(idx >= n) return true;
        if(v[idx] != -1) return v[idx];
        if(st.find(s) != st.end()) return true;

        for(int l = 1; l<=n; l++)
        {
            string temp = s.substr(idx, l);
            if(st.find(temp) != st.end() && solve(idx+l, s))
            return v[idx]=true;
        }
        return v[idx]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.length();
        v.assign(n+1, -1);
        for(string word : wordDict)
        {
            st.insert(word);
        }
        return solve(0, s);
    }
};