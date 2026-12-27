class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int, int> mpp;
       
        for (auto it : bulbs) {
            mpp[it]++;
        }
        
        
        for (auto i : mpp) {

            if (i.second%2 == 1) {
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};