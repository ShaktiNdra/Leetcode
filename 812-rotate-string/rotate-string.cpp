class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.size() != goal.size())return false;
        int n = s.size();
        s = s + s;

        // cout<<s<<endl<<endl;

        for(int i = 0; i < n; i++){
            string curr =  s.substr(i, n);

            // cout<<curr<<endl;
            if(curr == goal)return true;
        }

        return false;
    }
};