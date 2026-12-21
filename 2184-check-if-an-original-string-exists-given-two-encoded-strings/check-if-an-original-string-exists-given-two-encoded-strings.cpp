class Solution {
    int dp[41][41][2001];

    bool f(int i, int j, int d, string& a, string& b) {
        if (i == a.size() && j == b.size()) return d == 0;
        int& r = dp[i][j][d + 1000];
        if (r != -1) return r;

        if (i < a.size() && isdigit(a[i])) {
            int x = 0;
            for (int k = i; k < a.size() && isdigit(a[k]); k++) {
                x = x * 10 + (a[k] - '0');
                if (f(k + 1, j, d + x, a, b)) return r = 1;
            }
            return r = 0;
        }
        if (j < b.size() && isdigit(b[j])) {
            int x = 0;
            for (int k = j; k < b.size() && isdigit(b[k]); k++) {
                x = x * 10 + (b[k] - '0');
                if (f(i, k + 1, d - x, a, b)) return r = 1;
            }
            return r = 0;
        }

        if (d == 0) {
            return r = (i < a.size() && j < b.size() && a[i] == b[j]) ? f(i + 1, j + 1, 0, a, b) : 0;
        }
        if (d > 0) {
            return r = (j < b.size()) ? f(i, j + 1, d - 1, a, b) : 0;
        }
        return r = (i < a.size()) ? f(i + 1, j, d + 1, a, b) : 0;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return f(0, 0, 0, s1, s2);
    }
};
