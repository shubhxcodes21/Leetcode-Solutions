class Solution {
public:
    int maxwidth;

    string findLine(int eachIntervalSpace,int extraSpaces,int i,int j,vector<string>words){
        string s;
        for(int k=i;k<j;k++)
        {
            s+=words[k];
            if(k==j-1)    // this is the last word and no spaces needed for it all 
            {             // the spaces are already adjusted
                continue; 
            }
            for(int m=0;m<eachIntervalSpace;m++)
             s+=' ';

            //since we have to add extra speaces from left after distributing evenly
            if(extraSpaces>0)
            {
                s+=' ';
                extraSpaces--;
            }
        }

        while(s.length()<maxwidth)
         s+=' ';

        return s;

    }

    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        maxwidth=maxWidth;   //for findline function
        int n=words.size();
        vector <string> ans;
        int i=0;
        while(i<n)
        {
            int lettersCount=words[i].length();
            int j=i+1;
            int intervals=0 ;    //no. of area b/w words i.e. words-1
            while(j<n && words[j].length()+1+lettersCount+intervals <= maxWidth)
            {
                lettersCount+=words[j].length();
                j++;
                intervals++;
            }
            
            int totalSpaces=maxwidth-lettersCount;
            int eachIntervalSpace= intervals==0? 0: totalSpaces/intervals;
            int extraSpaces= intervals==0? 0: totalSpaces%intervals;

            //last line is left justified
            if(j==n)
            {
                eachIntervalSpace=1;
                extraSpaces=0;
            }
            ans.push_back(findLine(eachIntervalSpace,extraSpaces,i,j,words));

            i=j;

        }
        return ans;
    }
};