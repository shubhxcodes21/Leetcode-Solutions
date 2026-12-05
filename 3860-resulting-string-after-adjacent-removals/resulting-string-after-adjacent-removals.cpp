class Solution {
public:
    string resultingString(string s) {
        string ans="";
        for(char ch: s)
        {
            if(!(ans.empty())){
                int diff= abs(ans.back()-ch); 
                if(diff==1 || diff==25){
                 ans.pop_back();// removes the character int the answer string
                 continue;  //prevent adding the paired character 
                }
            }
            ans+=ch;
        }
        return ans;
    }
};