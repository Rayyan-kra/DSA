class Solution {
public:
    void helper(int i,int j,int n,string temp,vector<string>& ans){
        if(i==n && j==n){
            ans.push_back(temp);
            return;
        }
       if(i<n){helper(i+1,j,n,temp+'(',ans);};
       if(j<i){helper(i,j+1,n,temp+')',ans);}; 
    }
    vector<string> generateParenthesis(int n) {
    int i=0,j=0;
    vector<string> ans;
    string temp="";
    helper(i,j,n,temp,ans);
    return ans;    
    }
};