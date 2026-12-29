class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int start = 0, best = 1;

        for (int i = 0; i < n; i++) {

            // Odd length
            int l = i, r = i;

            while (l >= 0 && r < n && s[l] == s[r]) {
                if (r - l + 1 > best) {
                    best = r - l + 1;
                    start = l;
                }
                l--;
                r++;
            }

            // Even length
            l = i, r = i + 1;

            while (l >= 0 && r < n && s[l] == s[r]) {
                if (r - l + 1 > best) {
                    best = r - l + 1;
                    start = l;
                }
                l--;
                r++;
            }
        }

        return s.substr(start, best);
    }
};