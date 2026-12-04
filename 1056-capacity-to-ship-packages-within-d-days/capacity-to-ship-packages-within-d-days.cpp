class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low= *(max_element(weights.begin(),weights.end()));
        int high= accumulate(weights.begin(),weights.end(),0);
        int ans= high;
        while(low<=high)
        {
            int mid= low+ (high-low)/2;
            int sum=0;
            int temp_days=days;
            for(int i=0;i<weights.size();i++)
            {
                if(sum+weights[i]>mid)
                {
                    sum=0;
                    temp_days--;
                }
                sum+=weights[i];

            }
            if(temp_days>0)
             ans=mid ;
            if(temp_days<=0)
             low=mid+1;
            else
             high=mid-1;

        }
        return ans;
    }
};