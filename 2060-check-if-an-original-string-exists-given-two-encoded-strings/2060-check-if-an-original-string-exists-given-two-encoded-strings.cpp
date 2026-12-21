class Solution {
    bool vis[41][41][2000];
    int n1, n2;
    string a, b;

    bool dfs(int i, int j, int diff) {
        if (i == n1 && j == n2) return diff == 0;
        if (vis[i][j][diff + 1000]) return false;
        vis[i][j][diff + 1000] = true;

        if (diff == 0) {
            if (i < n1 && isdigit(a[i])) {
                int num = 0;
                for (int k = i; k < n1 && isdigit(a[k]); ++k) {
                    num = num * 10 + (a[k] - '0');
                    if (dfs(k + 1, j, num)) return true;
                }
            } else if (j < n2 && isdigit(b[j])) {
                int num = 0;
                for (int k = j; k < n2 && isdigit(b[k]); ++k) {
                    num = num * 10 + (b[k] - '0');
                    if (dfs(i, k + 1, -num)) return true;
                }
            } else if (i < n1 && j < n2 && a[i] == b[j]) {
                return dfs(i + 1, j + 1, 0);
            }
        } else if (diff > 0) {
            if (j < n2) {
                if (isdigit(b[j])) {
                    int num = 0;
                    for (int k = j; k < n2 && isdigit(b[k]); ++k) {
                        num = num * 10 + (b[k] - '0');
                        if (dfs(i, k + 1, diff - num)) return true;
                    }
                } else {
                    return dfs(i, j + 1, diff - 1);
                }
            }
        } else {
            if (i < n1) {
                if (isdigit(a[i])) {
                    int num = 0;
                    for (int k = i; k < n1 && isdigit(a[k]); ++k) {
                        num = num * 10 + (a[k] - '0');
                        if (dfs(k + 1, j, diff + num)) return true;
                    }
                } else {
                    return dfs(i + 1, j, diff + 1);
                }
            }
        }

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n1 = s1.size();
        n2 = s2.size();
        memset(vis, 0, sizeof(vis));
        return dfs(0, 0, 0);
    }
};
