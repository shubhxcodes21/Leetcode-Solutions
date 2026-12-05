class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int counter=0;
        vector<int> required;
        for(int i=0;i<capacity.size();i++)
        {
           required.push_back(capacity[i]-rocks[i]);
        }
        sort(required.begin(),required.end());
        int i=0;
        while (i <required.size() && additionalRocks>=required[i]){
            additionalRocks-=required[i];
            counter++;
            i++;
        }
        return counter;
        
    }
};