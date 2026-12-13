class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.size();i+=2)
        {
            ans+=s[i];
            if(i+1<s.size())
             ans+=(s[i]+(s[i+1]-'0'));
        }
     return ans;
    }
};