class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        for(int i=0;i<land.size();i++)
        {
            for(int j=0;j<land[0].size();j++)
            {
                //checks the land is top left
                if(land[i][j]==1 && (i==0 || land[i-1][j]==0) && (j==0 || land[i][j-1]==0))
                {
                    int a=i,b=j;
                    while(a<land.size() && land[a][j]==1)
                     a++;
                    while(b<land[0].size() && land[i][b]==1)
                     b++;
                    ans.push_back({i,j,a-1,b-1});
                }
            }
        }
        return ans;
        
    }
};