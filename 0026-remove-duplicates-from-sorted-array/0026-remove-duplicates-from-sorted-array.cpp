class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        set<int> xxx(nums.begin(),nums.end());

        int idx=0;

        for(auto x : xxx ){
            nums[idx]=x;
            idx++;
        }

        return idx;

    }
};