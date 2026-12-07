class Solution {
public:
    int minimumBuckets(string hamsters) {
        int l= hamsters.length()-1;
        if(hamsters.size()==1 && hamsters[0]=='h') return -1;
        if(hamsters.size()==1 && hamsters[0]=='.') return 0;
         int ans=0;
        for(int i=0;i<=l;i++)
        {
            //agr hamster nhi h to skip
            if(hamsters[i]=='b' || hamsters[i]=='.')
             continue;
            
            //already fed
            if(i-1>=0 && hamsters[i-1]=='b')
             continue;

            //feeding hamster on it's right
            if(i+1<=l && hamsters[i+1]=='.')
            {
                hamsters[i+1]='b';
                ans++;
            }
            //feeding on left
            else{
                if(i-1>=0 && hamsters[i-1]=='.')
                 ans++;
                else
                 return -1;
             }
        }
        return ans;
    }
};