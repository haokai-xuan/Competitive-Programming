class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        bool ans = false;
        string curr = "";
        for (string& w : words) {
            curr += w;
            if (s == curr) {
                ans = true;
                break;
            }
        }
        return ans;
    }
};