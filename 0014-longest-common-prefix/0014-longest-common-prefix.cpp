class Solution {
public:
    class TrieNode{
        public:
        char data;
        int childCount;

        TrieNode* children[26];
        bool isTerminal;
        TrieNode(char ch)
        {
            data = ch;
            isTerminal = false;
            childCount = 0;
            for(int i=0; i<26; i++)
            {
                children[i] = NULL;
            }
        }
    };
    class Trie{
        public:
        TrieNode* root;
        Trie(char ch)
        {
            root = new TrieNode(ch);
        }

        public:
        void insert(string str, TrieNode* root)
        {
            if(str.length() == 0)
            {
                root -> isTerminal = true;
            }
            TrieNode* temp = root;

            for(int i=0; i<str.length(); i++)
            {
                int index = str[i] - 'a';
                if(temp -> children[index] != NULL) //present
                {
                    temp = temp->children[index];
                }
                else
                {
                    temp->children[index] = new TrieNode(str[i]);
                    temp->childCount++;
                    temp = temp -> children[index];
                }
            }
            temp -> isTerminal = true;
        }

        void lcp(string str, string& ans)
        {
            TrieNode* temp = root;
            for(int i=0; i<str.length(); i++)
            {
                if(temp -> isTerminal)
                break;
                char ch = str[i];
                if(temp->childCount == 1)
                {
                    int index = ch-'a'; 
                    ans.push_back(ch);
                    temp = temp -> children[index];
                }
                else
                break;

            }
        }
    };
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        string ans;
        Trie* t = new Trie('/');
        int n = strs.size();
        for(int i=0; i<n; i++)
        {
            t->insert(strs[i], t->root);
        }
        t->lcp(strs[0], ans);
        return ans;
    }
};