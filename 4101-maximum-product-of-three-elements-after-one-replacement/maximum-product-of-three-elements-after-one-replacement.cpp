class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a=INT_MIN,b=nums[0];
        for(int num: nums)
        {
            num=abs(num);
            if(num>a)
            {
                b=a;
                a=num;
            }
            else if(num<=a && num>b)
             b=num;
        }
        return a*b*100000LL;
        
    }
};