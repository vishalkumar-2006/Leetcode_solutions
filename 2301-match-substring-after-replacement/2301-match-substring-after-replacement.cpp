class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
         bool can[128][128] = {};
        for (auto& m : mappings) can[m[0]][m[1]] = true;

        int n = s.size(), k = sub.size();

        // try every starting position in s
        for (int i = 0; i + k <= n; i++) {
            int j = 0;
            // extend while chars match directly or via one replacement
            while (j < k && (s[i + j] == sub[j] || can[sub[j]][s[i + j]])) j++;

            if (j == k) return true;   // whole sub matched
        }
        return false;
    }
};