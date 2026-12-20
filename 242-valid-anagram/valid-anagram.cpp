class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())return false;
        unordered_map<char, int> mp;
        for(auto item : s)mp[item]++;

        for(auto item : t){
            if(mp[item] == 0)return false;
            else mp[item]--;
        }

        return true;
    }
};