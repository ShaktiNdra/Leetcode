class Solution {
public:
    string frequencySort(string s) {
        vector<pair<char, int>> freq(62);

        for (int i = 0; i < 62; i++) {
            if (i < 26)       freq[i] = {'A' + i, 0};
            else if (i < 52)  freq[i] = {'a' + (i - 26), 0};
            else              freq[i] = {'0' + (i - 52), 0};
        }

        for (char c : s) {
            int idx;
            if (c >= 'A' && c <= 'Z')       idx = c - 'A';
            else if (c >= 'a' && c <= 'z')  idx = c - 'a' + 26;
            else                            idx = c - '0' + 52;  // digit
            freq[idx].second++;
        }

        sort(freq.begin(), freq.end(),
             [](auto& a, auto& b) { return a.second > b.second; });

        string ans = "";
        for (auto& [ch, cnt] : freq)
            ans += string(cnt, ch);

        return ans;
    }
};   