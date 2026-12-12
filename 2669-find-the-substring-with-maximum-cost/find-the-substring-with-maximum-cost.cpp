class Solution {
public:
    int maximumCostSubstring(string s, string chars, vector<int>& vals) {
        int maxicost=-1e9,cost=0;
       
        for(int i=0;i<s.size();i++)
        {
            char ch=s[i];
            if(find(chars.begin(),chars.end(),ch)!=chars.end()){
             int idex=(find(chars.begin(),chars.end(),ch)-chars.begin());
             cost+=vals[idex];
            }
            else{
                cost+=(ch-'a'+1);
            }
            maxicost=max(maxicost,cost);
            if(cost<0)
             cost=0;
        }
        return (maxicost<=0)? 0:maxicost;
        
    }
};