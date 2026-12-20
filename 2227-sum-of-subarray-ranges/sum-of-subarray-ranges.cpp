class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0LL;
        int mini=1e9,maxi=-1e9;
        for(int i=0;i<nums.size();i++)
        {
            mini=1e9,maxi=-1e9;
            for(int j=i;j<nums.size();j++)
            {
                mini=min(mini,nums[j]);
                maxi=max(maxi,nums[j]);
                ans+=(1LL*(maxi-mini));
            }
        }
        return ans;
        
    }
};