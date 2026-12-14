class Solution {
public:
int len;
bool fn(int index,vector<int>& nums,vector<int>& sides,int target)
{
    if(index==nums.size()){
        for(int i=0;i<len;i++)
        {
            if(sides[i]!=target){
                return false;
            }
        }
        return true;
    }
    for(int i=0;i<len;i++)
    {
        if(sides[i]+nums[index]>target){
            continue;
        }
        sides[i]+=nums[index];
        if(fn(index+1,nums,sides,target)){
            return true;
        }
        sides[i]-=nums[index];
    }
    return false;
}
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        len=k;
        int sum=0;
        if(nums.empty())
        {
            return true;
        }
        for(int i:nums)
        {
            sum+=i;
        }
        if(sum%k!=0)
        {
            return false;
        }
        sort(nums.rbegin(),nums.rend());
        vector<int>sides(k,0);
        return(fn(0,nums,sides,sum/k));
    }
};