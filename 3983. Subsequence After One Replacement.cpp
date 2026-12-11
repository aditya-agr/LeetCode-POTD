class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if (n == 0) return true;
        if (n > m) return false;

        // L[i] = earliest index in t where s[0..i] is matched
        vector<int> L(n, m);
        int j = 0;
        for (int i = 0; i < n && j < m; ++j) {
            if (s[i] == t[j]) {
                L[i] = j;
                ++i;
            }
        }

        // Already a subsequence with 0 mismatches
        if (L[n - 1] < m) return true;

        // R[i] = latest index in t where s[i..n-1] is matched
        vector<int> R(n, -1);
        j = m - 1;
        for (int i = n - 1; i >= 0 && j >= 0; --j) {
            if (s[i] == t[j]) {
                R[i] = j;
                --i;
            }
        }

        // Try using the 1 allowed mismatch at each index k of s
        for (int k = 0; k < n; ++k) {
            int left = (k == 0) ? -1 : L[k - 1];
            int right = (k == n - 1) ? m : R[k + 1];
            if (left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};