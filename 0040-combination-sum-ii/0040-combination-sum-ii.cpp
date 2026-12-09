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
        helper(i+1,temp,ans,candidates,target-candidates[i]);
        temp.pop_back();

        int j = i + 1;

        while (j < candidates.size() && candidates[j] == candidates[i])  {
                j++;
        }
   
        helper(j, temp, ans, candidates, target);
    
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
    vector<int> temp;
    vector<vector<int>> ans;
    sort(candidates.begin(),candidates.end());
    helper(0,temp,ans,candidates,target);
    return ans;   
    }
};