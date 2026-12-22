class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> ch(26,0);
        for(int i=0;i<s.size();i++)
        {
            ch[s[i]-'a']++;
        }
        sort(ch.begin(),ch.end());
        int c=0;
        for(int i=0;i<26-k;i++)
         c+=ch[i];
        return c;
        
    }
};