class TrieNode{
    public:
    TrieNode* child[26];
    bool endofword;
    TrieNode()
    {
        for(int i=0; i<26; i++)
        child[i] = nullptr;

        endofword = false;
    }
};

class WordDictionary {
    //trie structure
    TrieNode* root;
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* temp = root;
        for(auto c : word)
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
    
    bool levelSearch(string s, TrieNode* node, int idx)
    {
        int n = s.length();
        for(int it=idx; it<n; it++)
        {
            char c = s[it];
            int index = c-'a';
            if(c!='.')
            {
                if(node->child[index] == nullptr)
                {
                    return false;
                }
                else
                node = node->child[index];
            }
            else
            {
                for(int i=0; i<26; i++)
                {
                    if(node->child[i] != nullptr)
                    {
                        if(levelSearch(s, node->child[i], it+1))
                        return true;
                    }
                }
                return false;
            }
        }
        return node->endofword;
    }
    bool search(string word) {
        TrieNode* temp = root;
        return levelSearch(word, temp, 0);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */