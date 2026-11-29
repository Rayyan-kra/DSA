class Solution {
public:
    string longestPalindrome(string s) {
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            for (int j = i; j < s.size(); j++) {

                int low = i;
                int high = j;

                while (low < high && s[low] == s[high]) {
                    low++;
                    high--;
                }

                if (low >= high && j - i + 1 > ans.size()) {
                    ans = s.substr(i, j - i + 1);
                }
            }
        }

        return ans;
    }
};