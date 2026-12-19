class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0,j=s.size();
        for(auto word: words)
        {
            for(char ch: word)
            {
                if(s[i]!=ch)
                 return false;
                i++;
            }
            if(i==j) return true;
        }
        return false;
       
        
    }
};