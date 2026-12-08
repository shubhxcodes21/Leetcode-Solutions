class Solution {
public:
    int waysToSplitArray(std::vector<int>& nums) {
        vector<long long> prefixSum;
        long long sum=0;
        for (int i=0; i<nums.size();i++) {
            sum+=nums[i];
            prefixSum.push_back(sum);
        }

        long long t =prefixSum[nums.size()- 1];
        int ans=0;
        for (int i=0; i<nums.size()-1; i++) {
            if (prefixSum[i] >= (t- prefixSum[i]))
             ans++;
        }
        return ans;
    }
};