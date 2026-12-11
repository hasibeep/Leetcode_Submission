class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        // pref[k] = earliest index in t where s[0...k-1] finishes matching
        vector<int> pref(n + 1, m);
        pref[0] = -1;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            pref[i + 1] = j;
            j++;
        }

        // Already a subsequence with 0 replacements
        if (pref[n] < m) return true;

        // suff[k] = latest index in t where s[k+1...n-1] starts matching
        vector<int> suff(n, -1);
        suff[n - 1] = m;
        j = m - 1;
        for (int i = n - 1; i > 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suff[i - 1] = j;
            j--;
        }

        // Check if replacing s[k] leaves at least one character in t between pref[k] and suff[k]
        for (int k = 0; k < n; k++) {
            if (pref[k] + 1 < suff[k]) {
                return true;
            }
        }

        return false;
    }
};