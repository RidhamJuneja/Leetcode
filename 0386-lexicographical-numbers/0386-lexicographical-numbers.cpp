class Solution {
public:
    vector<int> ans;
    int limit;
    void dfs(int num)
    {
        ans.push_back(num);
        for(int i=0; i<=9; i++)
        {
            int temp = num*10+i;
            if(temp<=limit)
            dfs(temp);
            else
            return;
        }
    }
    vector<int> lexicalOrder(int n) {
        limit=n;
        for(int i=1; i<=9; i++)
        {
            if(i<=n)
            {
                dfs(i);
            }
            else return ans;
        }
        return ans;
    }
};