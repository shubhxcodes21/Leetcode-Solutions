class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        unordered_map<int,int> mpp;
        for(int i=0;i<row.size();i++)
         mpp[row[i]]=i;
        int ans=0;
        for(int i=0;i<row.size()-1;i+=2)
        {
           
           int partner = (row[i]%2==0) ? row[i]+1 : row[i]-1;
           int part_idx=mpp[partner];
           if(row[i+1]==partner)
            continue;
            else {
            mpp[row[i+1]] = part_idx;   // i+1 person move to partner seat
            mpp[partner] = i+1;        // partner move to i+1
            swap(row[part_idx], row[i+1]);
            ans++;
          }
           
        
        }
        return ans;
        
    }
};