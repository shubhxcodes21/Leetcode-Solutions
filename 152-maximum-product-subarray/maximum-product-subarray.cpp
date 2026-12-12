class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prod=1,maxiprod=-1e9;
        for(int i=0;i<nums.size();i++)
        {
           prod*=nums[i];
           maxiprod=max(maxiprod,prod);
           if(prod==0)
            prod=1;
        }
        prod=1;
        for(int i=nums.size()-1;i>=0;i--)
        {
            prod*=nums[i];
            maxiprod=max(maxiprod,prod);
            if(prod==0)
             prod=1;
        }
        return maxiprod;
        
    }
};