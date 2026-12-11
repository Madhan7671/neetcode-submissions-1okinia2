class Solution {
public:
    int numRescueBoats(vector<int>& nums, int limit) {
        int left=0;
        int right=nums.size()-1;
        int ans=0;
        sort(nums.begin(),nums.end());
        while(left<=right)
        {
            if(nums[left]+nums[right]<=limit)
            {
                ans++;
                right--;
                left++;
            }
            else{
                ans++;
                right--;
            }
        }
        return ans;
    }
};