class Solution {
public:
vector<vector<int>>ans;
void fn(int i,int n,int k,vector<int>& combo)
{
    if(combo.size()==k)
    {
        ans.push_back(combo);
        return;
    }
    for(int j=i;j<=n;j++)
    {
        combo.push_back(j);
        fn(j+1,n,k,combo);
        combo.pop_back();
    }
}
    vector<vector<int>> combine(int n, int k) {
        vector<int>combo;
        fn(1,n,k,combo);
        return ans;
    }
};