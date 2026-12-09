class Solution {
public:
    void helper(int i,vector<int> &temp,vector<vector<int>> &ans,vector<int> &candidates,int target){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        if(i==candidates.size() || target<0){
            return;
        }
        temp.push_back(candidates[i]);
        helper(i,temp,ans,candidates,target-candidates[i]);
        temp.pop_back();
        helper(i+1,temp,ans,candidates,target);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<int> temp;
    vector<vector<int>> ans;
    helper(0,temp,ans,candidates,target);
    return ans;   
    }
};