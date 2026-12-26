class Solution {
public:
// will insert words of wordDict in a trie
    class TrieNode{
        public:
        TrieNode* child[26];
        bool endofword;
        TrieNode()
        {
            for(int i=0; i<26; i++)
            {
                this->child[i] = nullptr;
                this->endofword = false;
            }
        }
    };
    class Trie{
        TrieNode* root;
        public:
        Trie(){
            root = new TrieNode();
        }
        void insert(string word)
        {
            TrieNode* temp = root;
            for(char c : word)
            {
                int index = c-'a';
                if(temp->child[index] == nullptr)
                {
                    temp->child[index] = new TrieNode();
                }
                temp = temp->child[index];
            }
            temp->endofword = true;
        }
        bool search(string word)
        {
            TrieNode* temp = root;
            for(char c : word)
            {
                int index = c-'a';
                if(temp->child[index])
                {
                    temp = temp->child[index];
                }
                else
                return false;
            }
            if(temp->endofword)
            return true;
            else
            return false;
        }
    };
    bool solve(string s, Trie* t)
    {
        int n = s.length();
        vector<int> dp(n+1, 0);
        dp[0] = true;
        for(int i=1; i<=n; i++)
        {
            for(int j=0; j<=i-1; j++)
            {
                if(dp[j] == 0)
                continue;
                
                string temp = s.substr(j, i-j);
                if(t->search(temp))
                {
                    dp[i] = 1;
                    break;
                }
            }
        }
        return dp[n];
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        Trie* t = new Trie();
        for(string word : wordDict)
        {
            t->insert(word);
        }
        return solve(s, t);
    }
};