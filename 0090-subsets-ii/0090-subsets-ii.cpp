class Solution {
public:
    void helper(int i,vector<int>& nums,vector<int> &temp,vector<vector<int>>& ans){
        if(i==nums.size()){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[i]);
        helper(i+1,nums,temp,ans);
        temp.pop_back();
        int j = i + 1;

        while(j < nums.size() && nums[j] == nums[j-1]){
        j++;
    }
        helper(j, nums, temp, ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    vector<int> temp;
    vector<vector<int>> ans;
    helper(0,nums,temp,ans);
    return ans;    
    }
};