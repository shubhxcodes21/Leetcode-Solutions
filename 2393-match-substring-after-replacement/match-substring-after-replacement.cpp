class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.size(),n = sub.size();
        unordered_map<char, unordered_set<char>> mpp;
        for (auto it : mappings) 
            mpp[it[0]].insert(it[1]);
        

        for (int i=0;i<=(s.size()-sub.size());i++)
        {
            int j=0;
            bool ans=true;
            while (j<n)
            {
                if (sub[j] == s[i+j]) 
                 j++;
                else if(mpp[sub[j]].count(s[i+j]))
                 j++;
                else {
                 ans=false;
                 break;
                }
            }
            if(ans)
             return true;
        }
        return false;
    }
};