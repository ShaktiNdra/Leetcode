class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if(n < 2)return n;
        int left = 0;
        int ans = 1;
        unordered_map<char,int> seen;
        seen[s[0]] = 0;

        for(int i = 1; i < n; i++){
            char ch = s[i];


            // cout<<"i : "<<i<<"\tleft : "<< left<<endl;
            if(seen.count(ch)){
                left = max(left,seen[ch] + 1);
            }

            ans = max(ans,(i - left)+1);

            seen[ch] = i;
        }



        return ans;
    }
};