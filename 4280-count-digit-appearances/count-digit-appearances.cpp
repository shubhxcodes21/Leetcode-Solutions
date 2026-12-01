class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int ans=0;
        for(int i=0;i<nums.size();i++)
        {
            int k=nums[i];
            while(k>0)
            {
                if(k%10==digit)
                 ans++;
                k/=10;
                 
            }
        }
        return ans;
        
    }
};