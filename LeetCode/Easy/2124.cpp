class Solution {
public:
    bool checkString(string s) {
        auto lastAPos = s.rfind('a');
        auto firstBPos = s.find('b');

        if (lastAPos == string::npos || firstBPos == string::npos) return true;
        return lastAPos < firstBPos;
    }
};