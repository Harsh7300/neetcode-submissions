class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int>m;
        for(int i : nums)
        {
            if(!m.insert(i).second)
                return true;
        }
        return false;
    }
};