class Solution {
public:
vector<vector<int>>ans;
vector<int>combo,arr;
void fn(int i,int target)
{
    if(target==0)
    {
        ans.push_back(combo);
        return;
    }
    if(i>=arr.size() || target<0)
    {
        return;
    }
    combo.push_back(arr[i]);
    fn(i+1,target-arr[i]);
    combo.pop_back();
    int x=i+1;
    while(x<arr.size() && arr[x]==arr[i])
    {
        x++;
    }
    fn(x,target);
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        arr=candidates;
        sort(arr.begin(),arr.end());
        fn(0,target);
        return ans;
    }
};
