class Solution {
public:
    long long shiftDistance(string s, string t, vector<int>& nextCost,
                            vector<int>& previousCost) {
        long long ans = 0;
        for (int i = 0; i < s.size(); i++) {
            char a = s[i];
            char b = t[i];
            int x = a - 'a';
            int y = b - 'a';
            long long next = 0;
            long long prev = 0;
            for (int j = x; j != y; j = (j + 1) % 26) {
                next += nextCost[j];
            }
            for (int j = x; j != y; j = (j - 1 + 26) % 26) {
                prev += previousCost[j];
            }
            ans=ans+min(next,prev);
        }
        return ans;
    }
};