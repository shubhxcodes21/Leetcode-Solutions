class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        
        // Direct-address table using problem constraint (values <= 10^6)
        vector<int> pos(1000001, -1);
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        
        // Pass by const reference to avoid copying inner vectors
        for (const auto& op : operations) {
            int idx = pos[op[0]];
            nums[idx] = op[1];
            pos[op[1]] = idx;
        }
        
        return nums;
    }
};