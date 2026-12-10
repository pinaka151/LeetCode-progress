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

        int idx = i+1;
        while(idx < nums.size() && nums[idx] == nums[idx-1]) idx++;
        // Excluding
        getallSubset(nums,ans,idx,AllSubsets);



    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> ans;
        vector<vector<int>> AllSubsets;

        getallSubset(nums,ans,0,AllSubsets);

        return AllSubsets;
    }
};










