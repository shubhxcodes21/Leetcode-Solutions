class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> left;
        long long sum1=0,ans=INT_MAX;
        int ansidx=nums.size();
        for(int i=0;i<nums.size();i++)
        {
            sum1+=nums[i];
            left.push_back(sum1);
        }
        for(int i=0;i<nums.size();i++)
        {
            int leftavg= left[i]/(i+1);
            int rightavg;
            if(i==nums.size()-1)
            {
                 rightavg=0;
            }
            else
               rightavg=(left[nums.size()-1]-left[i])/(nums.size()-i-1);
            int val= abs(leftavg-rightavg);
            if(val<ans)
            {
                
                ans=val;
                ansidx=i;
            }
          

        }
        return ansidx;
       
    }
};