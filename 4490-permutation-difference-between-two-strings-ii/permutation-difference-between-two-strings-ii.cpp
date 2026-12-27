class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        unordered_map<char, vector<int>> mpp;

        for(int i = s.size()-1; i >= 0; i--)
        {
            mpp[s[i]].push_back(i);
        }

        for(int j = 0; j < t.size(); j++)
        {
            int x = mpp[t[j]].back();

            ans += abs(x-j);

            mpp[t[j]].pop_back();
        }

        return ans;
    }
};