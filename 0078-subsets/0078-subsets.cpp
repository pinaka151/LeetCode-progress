class Solution {
public:

    void getallSubset(vector<int> &nums,vector<int> &ans,int i,vector<vector<int>> &AllSubsets){
        if(i == nums.size()){ 
            AllSubsets.push_back({ans});
            return;

        }

        // including
        ans.push_back(nums[i]);
        getallSubset(nums,ans,i+1,AllSubsets);

        ans.pop_back();//Backtracking
        // Excluding
        getallSubset(nums,ans,i+1,AllSubsets);



    }


    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> AllSubsets;

        getallSubset(nums,ans,0,AllSubsets);

        return AllSubsets;
        
    }
};