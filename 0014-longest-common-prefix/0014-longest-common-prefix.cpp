class Solution {
public:
    class TrieNode{
        public:
        bool endofword;
        TrieNode* children[26];
        int childCount;
        TrieNode()
        {
            endofword = false;
            childCount = 0;
            for(int i=0; i<26; i++)
            {
                children[i] = nullptr;
            }
        }
    };
    class Trie{

        TrieNode* root = new TrieNode();
        public:
        void insert(string word)
        {
            if(word.length() == 0)
            {
            root->endofword = true;
            return;
            }

            TrieNode* temp = root;
            for(char c : word)
            {
                int index = c - 'a';
                if(!temp->children[index])
                {
                    temp->children[index] = new TrieNode();
                    temp->childCount++;
                }
                    temp = temp->children[index];
            }
            temp->endofword = true;
        }

        void lcp(string str, string &ans)
        {
            if(str.length() == 0)
            return;

            TrieNode* temp = root;
            for(char c : str)
            {
                if(temp->endofword == true) break;
                int index = c - 'a';
                if(temp->childCount == 1)
                {
                    ans.push_back(c);
                }
                else
                break;
                
                temp = temp->children[index];
            }
            return;
        }
    };
    string longestCommonPrefix(vector<string>& strs) {
        Trie* t = new Trie();
        string ans;
        for(int i=0; i<strs.size(); i++)
        {
            if(strs[i] == "")
            return ans;

            t->insert(strs[i]);
        }
        t->lcp(strs[0], ans);
        return ans;
    }
};