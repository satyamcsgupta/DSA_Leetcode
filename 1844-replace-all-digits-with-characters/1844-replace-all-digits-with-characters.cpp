
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        char prev = s[0];
        string ans = "";
        ans += s[0];

        for(int i = 1; i < n; i++) {
            if(isdigit(s[i])) {
                ans += char(prev + (s[i] - '0'));
            }
            else {
                ans += s[i];
                prev = s[i];
            }
        }

        return ans;
    }
};
