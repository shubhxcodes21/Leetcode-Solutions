class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        for(int i=0;i<nums.size() ;i++) {
            int rev=0,temp=nums[i];
            while(temp>0)
            {
                rev= rev*10 + temp%10;
                temp/=10;
            }
            if(find(nums.begin(), nums.end(), rev)==nums.end())
             return nums[i];
        }
        return -1;
    }
};