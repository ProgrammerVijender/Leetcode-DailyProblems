class Solution {
public:

    void sol(vector<int>& nums, int i , vector<int>& ans ,vector<vector<int>>& v)
    {
        if(i >= nums.size() )
        {
            v.push_back(ans);
            return;
        }
        
        // exc case
        sol(nums , i+1 , ans , v);

        // inc case
        ans.push_back(nums[i]);
        sol(nums , i+1 , ans , v);

        ans.pop_back();
    }



    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>>v;
        vector<int> ans;
        sol( nums, 0 , ans , v);
        sort(v.begin() , v.end());

        return v;
    }
};