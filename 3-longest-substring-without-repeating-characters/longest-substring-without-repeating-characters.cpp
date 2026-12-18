class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int idx = 0, curr = 0, ans = 0;
        if (n < 2)
            return n;
        unordered_set<char> seen;

        for (int i = 0; i < n; i++) {
            if (!seen.count(s[i])) {
                seen.insert(s[i]);
                curr++;
                ans = max(curr, ans);
            }

            else {
                while (s[idx] != s[i]) {
                    seen.erase(s[idx]);
                    idx++;
                }

                idx++;
                curr = (i - idx) + 1;
            }
            // cout << "i = " << i << "\t" << "curr : " << curr <<"\tidx : "<<idx << "\tseen :";
            // for(auto item : seen)cout<<item;
            // cout<<endl;
        }

        return ans;
    }
};