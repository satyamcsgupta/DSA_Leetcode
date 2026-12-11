class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> p(n + 1, m + 1), q(n + 1, -1);

        p[0] = 0;
        for (int i = 0; i < n; i++) {
            if (p[i] > m) break;
            int j = p[i];
            while (j < m && t[j] != s[i]) j++;
            if (j < m) p[i + 1] = j + 1;
            else break;
        }

        if (p[n] <= m) return true;

        q[n] = m;
        for (int i = n - 1; i >= 0; i--) {
            if (q[i + 1] < 0) break;
            int j = q[i + 1] - 1;
            while (j >= 0 && t[j] != s[i]) j--;
            if (j >= 0) q[i] = j;
            else break;
        }

        for (int i = 0; i < n; i++) {
            if (p[i] <= m && q[i + 1] >= 0 && p[i] < q[i + 1]) return true;
        }

        return false;
    }
};