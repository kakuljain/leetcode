class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> mpp;
        set<int> s;
        for (auto it : bulbs) {
            mpp[it]++;
        }
        for (auto x : bulbs) {
            s.insert(x);
        }
        for (auto i : s) {

            if (mpp[i] % 2 == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};