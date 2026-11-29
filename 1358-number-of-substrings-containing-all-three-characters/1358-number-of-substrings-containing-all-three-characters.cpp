class Solution {
public:
    int numberOfSubstrings(string s) {
        int low = 0, ans = 0;
        int a = 0, b = 0, c = 0;

        for (int high = 0; high < s.size(); high++) {

            if (s[high] == 'a') a++;
            else if (s[high] == 'b') b++;
            else c++;

            while (a > 0 && b > 0 && c > 0) {
                ans += s.size() - high;

                if (s[low] == 'a') a--;
                else if (s[low] == 'b') b--;
                else c--;

                low++;
            }
        }

        return ans;
    }
};